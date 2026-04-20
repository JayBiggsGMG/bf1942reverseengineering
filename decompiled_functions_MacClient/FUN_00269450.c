/*
 * Program: Battlefield 1942
 * Function: FUN_00269450
 * Entry: 00269450
 * Naming: address-based
 */


void FUN_00269450(int param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = param_2;
    param_2 = *(int *)(iVar1 + 4);
  } while (*(int *)(iVar1 + 4) != 0);
  *(int *)(iVar1 + 4) = param_1;
  *(int *)(param_1 + 8) = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


