/*
 * Program: Battlefield 1942
 * Function: FUN_0014f170
 * Entry: 0014f170
 * Naming: address-based
 */


undefined8 FUN_0014f170(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::BFSoldierTemplate::setWalkSpeedFactor(fVar1);
  }
  return 0;
}


