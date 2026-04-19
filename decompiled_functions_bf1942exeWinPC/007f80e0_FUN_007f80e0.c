// Function: FUN_007f80e0
// Address: 007f80e0


undefined4 __fastcall FUN_007f80e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_007f8480(*(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_007f5600(uVar1);
  if (iVar2 != 0) {
    FUN_007f84d0(iVar2);
    return 1;
  }
  return 0;
}


