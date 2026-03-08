# Blueprint Specifications - Complete Reference

This directory contains specifications for implementing Blueprint equivalents or extensions to the C++ classes.

## File Organization

### Core Blueprints
- `BP_OE_GameInstance.md` - Main game session manager
- `BP_OE_TimeManager.md` - Server time synchronization
- `BP_OE_GameModeBase.md` - Game mode setup

### Economy Blueprints
- `BP_OE_EconomyManager.md` - Cost and production calculations
- `BP_OE_BuildingSystem.md` - Building mechanics (future)
- `BP_OE_ResearchSystem.md` - Technology tree (future)

### World Blueprints
- `BP_OE_GalaxyManager.md` - Galaxy structure and colonization
-` BP_OE_PlanetComponent.md` - Individual planet management

### Military Blueprints
- `BP_OE_FleetManager.md` - Fleet operations and combat
- `BP_OE_CombatResolver.md` - Combat system (future)
- `BP_OE_DefenseSystem.md` - Defense mechanics (future)

### Social Blueprints
- `BP_OE_AllianceManager.md` - Alliance and diplomacy
- `BP_OE_ReportManager.md` - Notifications and events

### UI Blueprints
- `WBP_OE_MainHUD.md` - Main user interface
- `WBP_OE_PlanetSelector.md` - Planet selection screen (future)
- `WBP_OE_FleetUI.md` - Fleet management panel (future)

## Implementation Notes

### Derived Classes
For Blueprint development, consider creating:
1. **BP_EconomySystem** deriving from `AOEEconomyManager`
2. **BP_BuildingQueue** widget for queue visualization
3. **BP_ResourceDisplay** widget for resource HUD
4. **BP_FleetDisplay** widget for fleet tracking

### Data Tables
Required DataTables (not in C++):
- `DT_Buildings` - All building types and stats
- `DT_Ships` - All ship types and combat stats
- `DT_Defenses` - All defense types
- `DT_Research` - All technologies and prerequisites
- `DT_Resources` - Resource properties and limits

### Event System
Consider Blueprint-based event dispatching:
- Delegate: OnBuildingCompleted
- Delegate: OnFleetArrived
- Delegate: OnCombatResolved
- Delegate: OnAllianceJoined

## Using These Specs

1. Read the relevant `.md` file for a system
2. Understand the function signatures and parameters
3. Create Blueprint classes deriving from C++ base
4. Implement functionality as specified
5. Wire into game UI and event systems

## C++ to Blueprint Mapping

Example mapping from C++ to Blueprint:
```
AOEFleetManager (C++) 
  → BP_FleetManager (Blueprint subclass)
    → SendFleet() callable from BP
    → CreateFleetOrder() callable from BP
    → GetPlayerFleets() returns proper data
```

All public functions with `UFUNCTION(BlueprintCallable)` are automatically available in Blueprint.

## Reference Implementation

The C++ code in `/Source/OGameEngine/` provides:
- Complete interface definitions
- Data structure layouts
- Calculation formulas
- State management logic

Use these as reference for your Blueprint implementations.

## Priority Implementation Order

1. **Phase 1**: UI screens (WBP_OE_MainHUD)
2. **Phase 2**: Data tables (DT_Buildings, etc.)
3. **Phase 3**: Event system and notifications
4. **Phase 4**: Advanced features (combat, espionage)
5. **Phase 5**: Multiplayer networking

Each phase builds on the previous C++ foundation while adding Blueprint-specific gameplay.
