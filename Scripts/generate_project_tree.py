from pathlib import Path

ROOT = Path('OGameEngine_AutoTree')
FOLDERS = [
    'Config',
    'Content/OGameEngine/BlueprintSpecs',
    'Content/OGameEngine/Data',
    'Source/OGameEngine/Public',
    'Source/OGameEngine/Private',
]

for folder in FOLDERS:
    (ROOT / folder).mkdir(parents=True, exist_ok=True)

print(f'Created: {ROOT.resolve()}')
