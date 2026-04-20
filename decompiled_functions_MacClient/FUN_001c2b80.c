/*
 * Program: Battlefield 1942
 * Function: FUN_001c2b80
 * Entry: 001c2b80
 * Naming: address-based
 */


undefined8 FUN_001c2b80(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::TerrainEditor::setForceCameraToGround(uVar1);
  }
  return 0;
}


