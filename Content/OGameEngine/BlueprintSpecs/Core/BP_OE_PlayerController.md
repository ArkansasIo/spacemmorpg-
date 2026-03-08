# BP_OE_PlayerController - Player Input Handler

## Overview
Handles player input, camera control, and communication between the player and the game world. All player actions flow through the controller.

## Blueprint Implementation

### Input Setup
Set up input mappings in Project Settings → Input:

**Keyboard Inputs**
- **Number Keys (1-6)**: Switch between planets
- **Tab**: Open/close main HUD
- **M**: Open galaxy map
- **F**: Open fleet panel
- **B**: Open buildings
- **R**: Open research tree
- **A**: Open alliance panel
- **N**: Open notifications/reports

**Mouse Inputs**
- **Left Click**: Select UI button or planet
- **Right Click**: Context menu or deselect
- **Scroll Wheel**: Zoom on galaxy map
- **Drag**: Pan view on map

### Controller Functions

**BeginPlay**
- Create HUD (spawn WBP_OE_MainHUD)
- Initialize input mode (UI focus)
- Get game instance reference
- Connect to managers

**SetupInput**
```blueprint
// Bind input actions to functions
Input Tab Pressed → Toggle HUD
Input M Pressed → Show Galaxy Map
Input F Pressed → Show Fleet Panel
```

**HandlePlanetSwitch(Index)**
- Input: 1-6 key pressed
- Get player's planets using OEGameInstance
- Switch SelectedPlanetID
- Update HUD display
- Refresh all UI panels

**HandleUIInput(Action)**
- Directs clicks/inputs to current HUD page
- Passes parameters to relevant manager
- Handles confirmation/cancel actions

### Possession Management

**OnPossess**
- Set input mode to Game + UI
- Show cursor if needed
- Initialize controller state

**GetViewPoint**
- Returns camera position and rotation
- Used for spectator mode or overview camera

### Communication Functions

**SendFleet**
- Input from UI button
- Validates with FleetManager
- Executes fleet launch

**BuildBuilding**
- Input from UI building selection
- Validates with EconomyManager
- Checks resources on planet
- Starts build queue

**ColonizePlanet**
- Input from galaxy map
- Validates with GalaxyManager
- Creates colonization order
- Updates HUD

### HUD Reference
```blueprint
Variable: MainHUDWidget: UOEMainHUDWidget
Variable: CurrentPlanetID: FString
Variable: ControlMode: EControlMode (Game, UI, Menu)
```

## Event Handling

**OnAction**
- All player commands arrive here
- Route to appropriate manager
- Update HUD with results
- Show feedback/notifications

**OnError**
- Display error message
- Highlight invalid action
- Suggest alternatives

## Input Schema
```
ESC: Pause menu
TAB: Toggle UI
M: Map
F: Fleets
B: Buildings
R: Research
A: Alliance
N: Notifications
0-9: Quick actions
WASD: Camera movement (if applicable)
```

## Blueprint Customization
1. Create BP_PlayerController extending AOEPlayerController
2. Define custom input mappings
3. Add camera control for tactical view
4. Implement peripheral UI (minimaps, toolbars)
5. Add gamepad support if needed
6. Create feedback systems (controller rumble, sounds)
