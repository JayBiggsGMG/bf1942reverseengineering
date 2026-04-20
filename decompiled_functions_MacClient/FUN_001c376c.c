/*
 * Program: Battlefield 1942
 * Function: FUN_001c376c
 * Entry: 001c376c
 * Naming: address-based
 */


undefined8 FUN_001c376c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::TerrainEditor::clearRoadMap();
  }
  return 0;
}


