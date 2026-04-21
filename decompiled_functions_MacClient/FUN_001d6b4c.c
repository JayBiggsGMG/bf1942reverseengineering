/*
 * Program: Battlefield 1942
 * Function: FUN_001d6b4c
 * Entry: 001d6b4c
 * Naming: address-based
 */


undefined8 FUN_001d6b4c(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::setToolSensitivity(fVar1);
  }
  return 0;
}


