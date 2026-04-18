// Function: FUN_005431b0
// Address: 005431b0


bool __fastcall FUN_005431b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x11c) + 0x298);
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(*(int *)(param_1 + 0x11c) + 0x29c) - iVar1 >> 2 != 0;
}


