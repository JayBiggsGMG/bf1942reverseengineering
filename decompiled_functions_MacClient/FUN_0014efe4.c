/*
 * Program: Battlefield 1942
 * Function: FUN_0014efe4
 * Entry: 0014efe4
 * Naming: address-based
 */


undefined8 FUN_0014efe4(int param_1)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    fVar1 = **(float **)(param_1 + 0x24);
    iVar2 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::BFSoldierTemplate::setStrafeSpeed(iVar2,fVar1);
  }
  return 0;
}


