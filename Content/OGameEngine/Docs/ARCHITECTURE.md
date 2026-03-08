# OGameEngine Architecture

## Runtime pillars
- Empire state
- Planet economy
- Research queue
- Shipyard/defense queues
- Fleet travel and mission resolution
- Reports/social/rankings
- Widget-driven HUD

## Recommended boot order
1. GameInstance
2. GameMode + PlayerController
3. TimeManager
4. PlanetComponent + economy
5. FleetManager
6. HUD widget tree
