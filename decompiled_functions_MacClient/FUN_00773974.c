/*
 * Program: Battlefield 1942
 * Function: FUN_00773974
 * Entry: 00773974
 * Naming: address-based
 */


undefined8 FUN_00773974(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)dice::bf::ai::IAIPathfindingSetup::getInstance();
    (**(code **)(*piVar1 + 0xd0))();
  }
  return 0;
}


