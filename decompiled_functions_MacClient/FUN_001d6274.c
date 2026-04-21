/*
 * Program: Battlefield 1942
 * Function: FUN_001d6274
 * Entry: 001d6274
 * Naming: address-based
 */


undefined8 FUN_001d6274(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0x1c) == 3) {
    fVar1 = **(float **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    fVar3 = **(float **)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::setLimits(fVar1,fVar2,fVar3);
  }
  return 0;
}


