# BP_OE_EconomyManager - Economy System Manager

## Overview
Manages all economic calculations, production, costs, and resource conversions for the OGame engine.

## Core Components
- **Cost Calculator**: Exponential resource cost calculations for buildings, research, and ships
- **Production Engine**: Hourly/daily production calculations based on facility levels
- **Storage Manager**: Storage capacity calculations and waste prevention
- **Exchange System**: Inter-resource conversion rates and market dynamics

## Key Functions

### CalculateUpgradeCost
Calculates the total resource cost for upgrading/building items.
- **Input**: BaseMetalCost, BaseCrystalCost, BaseTime, CurrentLevel
- **Output**: FOEResourceSet with full cost breakdown
- **Formula**: Cost × 1.5^(Level)

### CalculateBuildTime
Determines how long a build/research takes.
- **Input**: BaseBuildTime, EnergyFactor, Level
- **Output**: Time in seconds
- **Affected by**: Energy production bonus

### GetExchangeRate
Gets market rates between resource types.
- **Metal ↔ Crystal**: 0.8:1
- **Metal ↔ Energy**: 0.5:1
- **Deuterium ↔ Energy**: 10:1

### CalculateStorageCapacity
Determines storage limits.
- **Input**: BaseCapacity, StorageLevel
- **Formula**: BaseCapacity × 1.1^(Level-1)

## Data Structures
- Exchange rates for all 5 resources
- Base costs for each technology
- Upgrade acceleration factors

## Usage Pattern
1. Player selects building to upgrade
2. Economy Manager calculates resource cost
3. Check if planet can afford it
4. Deduct resources and start build timer
5. Monitor production for completion

## Connections
- Links to: OEPlanetComponent, OEFormulaLibrary
- Used by: UI, Queue systems
- Provides: Cost data, timing data
