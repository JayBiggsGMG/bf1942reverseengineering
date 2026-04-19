// Function: FUN_0045d050
// Address: 0045d050


undefined4 __fastcall FUN_0045d050(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6dc);
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 4)) {
    return 0;
  }
  return 1;
}


