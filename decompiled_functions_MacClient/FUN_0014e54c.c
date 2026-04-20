/*
 * Program: Battlefield 1942
 * Function: FUN_0014e54c
 * Entry: 0014e54c
 * Naming: address-based
 */


undefined8 FUN_0014e54c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::ObjectiveManager::setDefender(dice::ref2::world::objectiveManager,iVar1);
  }
  return 0;
}


