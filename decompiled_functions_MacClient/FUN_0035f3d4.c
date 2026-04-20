/*
 * Program: Battlefield 1942
 * Function: FUN_0035f3d4
 * Entry: 0035f3d4
 * Naming: address-based
 */


void FUN_0035f3d4(int param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)((ulonglong)param_2 >> 8);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) = (char)param_2;
  *(int *)(param_1 + 0x14) = iVar1 + 2;
  return;
}


