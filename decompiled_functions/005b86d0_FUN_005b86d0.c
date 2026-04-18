// Function: FUN_005b86d0
// Address: 005b86d0


undefined4 __fastcall FUN_005b86d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  return CONCAT31((int3)(iVar1 >> 10),iVar1 >> 2 == 0);
}


