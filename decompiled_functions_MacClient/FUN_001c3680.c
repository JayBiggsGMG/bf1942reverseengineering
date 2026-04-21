/*
 * Program: Battlefield 1942
 * Function: FUN_001c3680
 * Entry: 001c3680
 * Naming: address-based
 */


undefined8 FUN_001c3680(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::TerrainEditor::saveRoadMap();
  }
  return 0;
}


