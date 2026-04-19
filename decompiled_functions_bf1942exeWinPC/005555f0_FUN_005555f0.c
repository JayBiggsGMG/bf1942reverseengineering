// Function: FUN_005555f0
// Address: 005555f0


undefined4 __fastcall FUN_005555f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_0097d764 + 0x10))(param_1 + 0x138);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dcd3c);
    if (iVar1 != 0) {
      uVar2 = FUN_005a1ed0();
      uVar2 = (**(code **)(*DAT_0097d764 + 0x20))(uVar2);
      return uVar2;
    }
  }
  return 0;
}


