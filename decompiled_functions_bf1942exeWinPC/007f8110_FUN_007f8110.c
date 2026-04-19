// Function: FUN_007f8110
// Address: 007f8110


undefined4 __fastcall FUN_007f8110(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_007f8480(*(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_007f88b0(iVar1);
  if (iVar2 != iVar1) {
    FUN_007f84d0(iVar2);
    return 1;
  }
  return 0;
}


