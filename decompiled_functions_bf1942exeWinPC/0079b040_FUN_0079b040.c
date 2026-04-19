// Function: FUN_0079b040
// Address: 0079b040


bool __fastcall FUN_0079b040(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return true;
  }
  iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar1 = iVar2 >> 0x1f;
  return iVar2 / 0xc + iVar1 == iVar1;
}


