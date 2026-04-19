// Function: FUN_007f8090
// Address: 007f8090


undefined4 __fastcall FUN_007f8090(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007f8480(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xc) = iVar1;
    return 1;
  }
  return 0;
}


