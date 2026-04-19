// Function: FUN_006129f0
// Address: 006129f0


bool __fastcall FUN_006129f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return true;
  }
  iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar1 = iVar2 >> 0x1f;
  return iVar2 / 0x38 + iVar1 == iVar1;
}


