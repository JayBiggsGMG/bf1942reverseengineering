/*
 * Program: Battlefield 1942
 * Function: FUN_0034a918
 * Entry: 0034a918
 * Naming: address-based
 */


undefined8 FUN_0034a918(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::fx::Sky::changeOfsCloudDist(dice::ref2::fx::mySky,fVar1);
  }
  return 0;
}


