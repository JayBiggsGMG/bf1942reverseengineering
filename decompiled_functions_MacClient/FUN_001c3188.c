/*
 * Program: Battlefield 1942
 * Function: FUN_001c3188
 * Entry: 001c3188
 * Naming: address-based
 */


undefined8 FUN_001c3188(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::TerrainEditor::setSnapToGrid(uVar1);
  }
  return 0;
}


