/*
 * Program: Battlefield 1942
 * Function: FUN_0014edfc
 * Entry: 0014edfc
 * Naming: address-based
 */


undefined8 FUN_0014edfc(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 3) {
    fVar1 = **(float **)(param_1 + 0x28);
    fVar2 = **(float **)(param_1 + 0x24);
    iVar3 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::BFSoldierTemplate::setForwardSpeed(iVar3,fVar2,fVar1);
  }
  return 0;
}


