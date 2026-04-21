/*
 * Program: Battlefield 1942
 * Function: FUN_001c338c
 * Entry: 001c338c
 * Naming: address-based
 */


undefined8 FUN_001c338c(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::TerrainEditor::setBrushStrength(fVar1);
  }
  return 0;
}


