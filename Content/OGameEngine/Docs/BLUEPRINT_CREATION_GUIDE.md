# Complete Blueprint Implementation Guide
## OGameEngine - Unreal Engine 5.7 Blueprint Creation

### Step 1: Verify Project Compilation
Before creating Blueprints, ensure the C++ source code compiles:

```bash
# Generate Visual Studio project files
"C:\Program Files\Epic Games\UE_5.7\Engine\Build\BatchFiles\GenerateProjectFiles.bat" "d:\OGameEngine_Full_Source\OGameEngine_Full_Source\OGameEngine.uproject" -vscode

# Build the Visual Studio solution
"C:\Program Files\Epic Games\UE_5.7\Engine\Build\BatchFiles\Build.bat" OGameEngine Development Win64 -Project="d:\OGameEngine_Full_Source\OGameEngine_Full_Source\OGameEngine.uproject"
```

### Step 2: Core Blueprint Classes (Phase 1)

**Create BP_GameMode**
1. Open Unreal Editor
2. Content Browser → New → Blueprint Class
3. Base Class: AOEGameModeBase
4. Name: BP_GameMode
5. Double-click to open
6. Details Panel → Game Mode:
   - Player Controller Class: BP_PlayerController
   - Player State Class: BP_PlayerState
   - Default Pawn Class: Character
7. Save and Compile

**Create BP_GameInstance**
1. Content Browser → New → Blueprint Class
2. Base Class: UOEGameInstance
3. Name: BP_GameInstance
4. Open Details → Class Defaults
5. Configure manager initialization
6. Save and Compile

**Create BP_PlayerController**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEPlayerController
3. Name: BP_PlayerController
4. Setup Input Bindings (see DefaultInput.json)
5. Bind Tab key to "Toggle HUD"
6. Save and Compile

**Create BP_PlayerState**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEPlayerState
3. Name: BP_PlayerState
4. Add custom variables for achievements
5. Save and Compile

### Step 3: Link in Project Settings

**Edit Project Settings**
1. Edit → Project Settings
2. Search "Game Mode"
3. Default Game Mode: BP_GameMode
4. Search "Game Instance"
5. Game Instance Class: BP_GameInstance
6. Search "Input"
7. Verify Default Player Input Class
8. Save Changes

### Step 4: Game Managers (Phase 2)

**Create BP_EconomyManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEEconomyManager
3. Name: BP_EconomyManager
4. Details Panel → Variables:
   - Add BuildingsTable: DT_Buildings
   - Add ShipsTable: DT_Ships
   - Add DefensesTable: DT_Defenses
   - Add ResearchTable: DT_Research
5. Create functions:
   - CalculateUpgradeCost (override)
   - CalculateBuildTime (override)
   - ApplyProductionBonus (new)
6. Compile and Save

**Create BP_GalaxyManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEGalaxyManager
3. Name: BP_GalaxyManager
4. Functions to override:
   - InitializeGalaxy (called at BeginPlay)
   - ColonizePlanet 
   - FindEmptySlots
   - GetPlayerPlanets
5. Add debug visualization actors (optional)
6. Compile and Save

**Create BP_FleetManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEFleetManager
3. Name: BP_FleetManager
4. Create event handlers:
   - OnFleetSent
   - OnFleetArrived
   - OnCombatResolved
5. Implement visual feedback for fleet movement
6. Compile and Save

**Create BP_ReportManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEReportManager
3. Name: BP_ReportManager
4. Add UI notification widget reference
5. Implement toast notification on OnReportCreated
6. Compile and Save

**Create BP_AllianceManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOEAllianceManager
3. Name: BP_AllianceManager
4. Add diplomacy state visualization (optional)
5. Compile and Save

**Create BP_TimeManager**
1. Content Browser → New → Blueprint Class
2. Base Class: AOETimeManager
3. Name: BP_TimeManager
4. Override SyncWithServer for custom sync logic
5. Add debug text display (dev only)
6. Compile and Save

### Step 5: Link Managers to GameInstance

**In BP_GameInstance**
1. Open BP_GameInstance (double-click)
2. Event Graph → Event BeginPlay
3. Create nodes for:
   - Spawn BP_EconomyManager
   - Spawn BP_GalaxyManager
   - Spawn BP_FleetManager
   - Spawn BP_ReportManager
   - Spawn BP_AllianceManager
   - Spawn BP_TimeManager
4. Store references in variables
5. Call Initialize function on each
6. Create Get functions for public access:
   - GetEconomyManager()
   - GetGalaxyManager()
   - etc.
7. Compile and Save

### Step 6: Data Tables (Phase 3)

**Import DT_Buildings**
1. Content Browser → Import
2. Select: DT_OE_Buildings.json
3. Choose: DataTable
4. Row Structure: FOEBuildingRow
5. Import
6. Open to verify 15 buildings populated
7. Save

**Import DT_Ships**
1. Repeat for DT_OE_Ships.json
2. Row Structure: FOEShipRow
3. Verify 13 ship types

**Import DT_Defenses**
1. Repeat for DT_OE_Defenses.json
2. Row Structure: FOEDefenseRow
3. Verify 10 defense structures

**Import DT_Research**
1. Repeat for DT_OE_Research.json
2. Row Structure: FOEResearchRow
3. Verify 13 technologies

### Step 7: UI Widgets (Phase 4)

**Create WBP_MainHUD (8-page system)**
1. Content Browser → User Interface → Widget Blueprint
2. Name: WBP_MainHUD
3. Base Class: UOEMainHUDWidget
4. Designer:
   - Add Canvas Panel
   - Add Page buttons (Overview, Galaxy, Fleet, Buildings, Research, Alliance, Reports, Settings)
   - Add page container (panels for each page)
5. Graph:
   - Implement SwitchPage function
   - Hide all pages initially
   - Show selected page on button click
6. Save and Compile

**Create Individual Page Widgets** (8 total)
For each page (Overview, Galaxy, Fleet, Buildings, Research, Alliance, Reports, Settings):
1. Content Browser → Create Widget Blueprint
2. Name: WBP_[PageName]
3. Designer: Add UI elements specific to page
4. Graph: Implement refresh/update events
5. Save and Compile

**Connect Pages to Main HUD**
1. In WBP_MainHUD Graph:
2. Create references to each page widget
3. In SwitchPage:
   - Hide all pages
   - Show selected page
   - Call Update function on page
4. Test each page navigation

### Step 8: Integration & Testing

**Wire Events Between Systems**
1. In BP_GameInstance:
2. Get references to all managers
3. Bind events:
   - EconomyManager OnBuildingCompleted → UI Update
   - FleetManager OnFleetArrived → Report creation
   - AllianceManager OnWar → Notification display
   - etc.

**Test Compilation**
1. File → Compile
2. Verify no errors
3. Close and reopen editor
4. Content Browser → Search for all blueprints
5. Verify all created successfully

**Test Game Launch**
1. Play button in editor
2. Verify Game Mode loads
3. Verify GameInstance initializes
4. Verify managers spawn
5. Verify HUD appears
6. Test keyboard input (Tab, M, F, etc.)

### Step 9: Debug & Verify

**Check Manager Initialization**
1. Output Log (Window → Developer Tools → Output Log)
2. Add Debug messages to verify:
   ```
   if (EconomyManager) { UE_LOG(LogOGameEngine, Warning, TEXT("Economy Manager OK")); }
   ```
3. Run game and check for all manager confirmations

**Test Data Tables**
1. In BP_EconomyManager:
2. Get Building data from DT_Buildings
3. Print to log to verify loading
4. Test cost calculation with sample data

**Performance Baseline**
1. Stat Unit (in-game console)
2. Record frame rate (target 60 FPS)
3. Check memory usage
4. Benchmark with 100+ planets accessed

### Step 10: Deployment

**Package for Testing**
1. File → Package Project → Windows
2. Choose output directory
3. Wait for compilation
4. Test executable
5. Verify no crashes

**Create Dedicated Server Build** (Optional)
1. File → Package Project → WindowsServer
2. Separate server executable
3. Test multiplayer connection

## Common Issues & Solutions

### Issue: Blueprint won't compile
**Solution:** 
- Verify C++ source file exists
- Close editor and regenerate Visual Studio files
- Delete Binaries, Intermediate, Saved folders
- Regenerate project files
- Recompile C++ solution

### Issue: Managers not initializing
**Solution:**
- Check BP_GameInstance BeginPlay event
- Verify Spawn Actor nodes are connected
- See Output Log for error messages
- Check manager references are valid

### Issue: Missing Data Tables
**Solution:**
- Verify JSON files are in correct location
- Re-import with correct Row Struct
- Check DataTable details for rows

### Issue: UI not showing
**Solution:**
- Verify WBP_MainHUD is created in PlayerController
- Check Show Mouse Cursor is enabled
- Verify canvas panel is set to fill screen
- Check z-order of widgets

## Next Steps After Blueprint Creation

1. **Add Custom Visuals**
   - Create planet actors with meshes
   - Fleet visual representations
   - UI backgrounds and animations

2. **Implement Sound**
   - UI button clicks
   - Production completion sounds
   - Battle effects audio
   - Ambient background music

3. **Network Setup**
   - Enable replication for key classes
   - Setup server/client communication
   - Test multiplayer session

4. **Balance & Polish**
   - Adjust production formulas
   - Test cost calculations
   - Balance combat mechanics
   - Optimize performance

5. **Content Creation**
   - Add more buildings/ships/defenses
   - Expand research tree
   - Create tutorials
   - Setup progression systems
