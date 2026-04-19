// Function: FUN_007f8170
// Address: 007f8170


undefined4 __thiscall FUN_007f8170(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_007f8480(*(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_007f88b0(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    if (param_2 == 0) {
      FUN_007f84d0(iVar2);
      return 1;
    }
    param_2 = param_2 + -1;
    iVar2 = FUN_007f55c0(iVar2);
  } while (iVar2 != 0);
  return 0;
}


