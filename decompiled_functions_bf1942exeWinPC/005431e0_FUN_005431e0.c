// Function: FUN_005431e0
// Address: 005431e0


bool __fastcall FUN_005431e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x11c) + 0x224);
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(*(int *)(param_1 + 0x11c) + 0x228) - iVar1 >> 2 != 0;
}


