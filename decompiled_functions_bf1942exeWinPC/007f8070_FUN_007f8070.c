// Function: FUN_007f8070
// Address: 007f8070


undefined4 __fastcall FUN_007f8070(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007f84a0(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xc) = iVar1;
    return 1;
  }
  return 0;
}


