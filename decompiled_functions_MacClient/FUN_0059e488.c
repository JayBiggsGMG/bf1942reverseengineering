/*
 * Program: Battlefield 1942
 * Function: FUN_0059e488
 * Entry: 0059e488
 * Naming: address-based
 */


undefined8 FUN_0059e488(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    fVar1 = **(float **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::setNameTagDistance(dice::bf::setup,fVar1,fVar2);
  }
  return 0;
}


