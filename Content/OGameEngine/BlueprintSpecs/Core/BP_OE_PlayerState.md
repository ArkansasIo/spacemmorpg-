# BP_OE_PlayerState - Player Profile & Stats

## Overview
Stores persistent player data including rank, points, achievements, and session state. Replicated across network.

## Data Structure

### Profile Information
```
PlayerName: FString - Display name
PlayerID: FString - Unique identifier
CreatedDate: int64 - Account creation (Unix timestamp)
LastLoginDate: int64 - Last session start
TotalPlayTime: int32 - Total hours played
```

### Rankings
```
Rank: int32 - Player ranking (1 = best)
Points: int64 - Total points earned
RankTitle: FString - Rank name (Noob, Veteran, Legend, etc.)
RankIcon: FSlateBrush - Display icon for rank
```

### Statistics
```
TotalFleetsSent: int32
TotalCombatsWon: int32
TotalCombatsLost: int32
TotalPlanetsColonized: int32
TotalBuildingsConstructed: int32
TotalResearchCompleted: int32
TotalResourcesGathered: int64
```

### Session State
```
CurrentPlanetID: FString - Active planet
IsOnline: bool - Player connected
LastActivityTime: int64 - Last action timestamp
Achievements: TArray<FAchievement>
BadgesEarned: TArray<FBadge>
```

## Blueprint Implementation

### Replication Setup
```
Properties should replicate to all clients:
- Rank (Replicate, RepNotify)
- Points (Replicate, RepNotify)
- PlayerName (Replicate)
- Achievements (Replicate)
```

### Rank Update System
```blueprint
Function: UpdateRank()
  - Calculate new rank from points
  - Send RankChanged event if changed
  - Update rank title visual
  - Notify player of promotion

Function: AddPoints(Amount)
  - Increase total points
  - Update rank if threshold crossed
  - Call UpdateRank()

Function: GetRankForPoints(Points) → Rank
  - 0-1000 = Beginner
  - 1001-5000 = Intermediate
  - 5001-15000 = Advanced
  - 15000+ = Legend
```

### Achievement System
```blueprint
Function: UnlockAchievement(AchievementID)
  - Check if not already unlocked
  - Add to achievements array
  - Broadcast OnAchievementUnlocked
  - Award bonus points

Achievement Examples:
  - FirstColony: Colonize first planet
  - FleetMaster: Send 100 fleets
  - Conqueror: Win 50 battles
  - Scholar: Complete 20 research items
  - Alliance: Join an alliance
  - Diplomat: Establish peace treaty
```

### Statistics Tracking
```blueprint
Function: RecordFleetSent()
  - Increment TotalFleetsSent
  - Replicate to server

Function: RecordCombatResult(Won)
  - Update combat wins/losses
  - Add points if won
  - Update rank

Function: RecordConstruction(BuildingID)
  - Increment TotalBuildingsConstructed
  - Track building types
  - Award points
```

## Network Replication

### Which Properties Replicate
- PlayerName (set once, don't change)
- Rank (owner + all clients)
- Points (owner + all clients)
- Achievements (owner + all clients)
- BadgesEarned (owner + all clients)

### Which Don't Replicate
- CurrentPlanetID (local only - use GameInstance)
- IsOnline (tracked by game mode)
- Session variables (temporary state)

## Events (Blueprint Implementable)

```
OnRankChanged(OldRank, NewRank)
OnPointsChanged(NewPoints)
OnAchievementUnlocked(Achievement)
OnBadgeEarned(Badge)
OnPlayerNameChanged(NewName)
```

## Persistence

**Save Structure**
```json
{
  "PlayerID": "player_123",
  "Rank": 15,
  "Points": 8500,
  "Achievements": ["FirstColony", "FleetMaster"],
  "Statistics": {
    "FleetsSent": 245,
    "CombatsWon": 87,
    "PlanetsColonized": 12
  }
}
```

**Load Function**
- Called when player connects
- Retrieves from database
- Loads into PlayerState
- Validates data integrity
- Syncs to clients

## Blueprint Customization
1. Extend AOEPlayerState in Blueprint
2. Add custom properties (favorite color, titles, etc.)
3. Implement achievement tracking
4. Create visual rank displays
5. Add player-specific settings
6. Implement social features (friends list, etc.)
