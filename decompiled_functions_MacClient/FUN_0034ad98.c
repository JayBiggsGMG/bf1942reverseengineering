/*
 * Program: Battlefield 1942
 * Function: FUN_0034ad98
 * Entry: 0034ad98
 * Naming: address-based
 */


undefined8 FUN_0034ad98(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::fx::Sky::changeOfsRndTexPos(fVar1);
  }
  return 0;
}


