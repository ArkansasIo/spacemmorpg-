# BP_OE_GameModeBase - Game Mode Configuration

## Overview
The Game Mode defines the rules and setup for the game session. Controls which classes to use for players, game state, and initial setup.

## Blueprint Implementation

### Constructor Setup
When deriving from AOEGameModeBase in Blueprint:
```
Constructor:
  - PlayerControllerClass = BP_OEPlayerController (or custom)
  - PlayerStateClass = BP_OEPlayerState (or custom)
  - DefaultPawnClass = BP_PlayerCharacter (custom humanoid)
  - GameStateClass = AGameStateBase (or AGameState)
```

### Setup Functions
Implement these to initialize your game mode:

**BeginPlay**
- Called when level starts
- Initialize managers (Economy, Galaxy, Fleet)
- Load game data from database/save file
- Set up timers for production updates
- Notify player of login

**PostLogin**
- Called when player connects
- Create player character
- Load player's planets
- Sync time with server
- Initialize HUD

**Logout**
- Called when player disconnects
- Save player progress
- Remove from active players
- Archive incomplete actions

### Key Properties (Editable in Blueprint)
```
MaxPlayers: int32 = 1000
GameSessionName: FString
ProductionUpdateInterval: float = 1.0 (seconds)
ServerTimeUpdateInterval: float = 60.0 (seconds)
AutoSaveInterval: float = 300.0 (5 minutes)
```

### Exposed Events (for Blueprint to Listen)
```
OnGameStarted()
OnPlayerJoined(PlayerID)
OnPlayerLeft(PlayerID)
OnGameTimeUpdated(UnixTime)
OnMajorEventOccurred(EventType, EventData)
```

## Integration Points
- Links to: All managers via GameInstance
- Events: Player login/logout
- Configuration: Game rules and settings
- Authority: Server-side game state control

## Blueprint Customization
1. Create BP_GameMode extending AOEGameModeBase
2. Set controller class to BP_PlayerController
3. Set pawn class to BP_PlayerCharacter
4. Implement PostLogin for player setup
5. Implement Logout for cleanup
6. Wire up visual feedback and sounds
