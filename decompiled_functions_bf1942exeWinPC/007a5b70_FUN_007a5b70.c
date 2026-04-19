// Function: FUN_007a5b70
// Address: 007a5b70


void __fastcall FUN_007a5b70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00406840();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0x11c;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x11c) + 0x88))();
  iVar1 = (**(code **)(*DAT_0097d764 + 0xb4))(uVar2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar1 == DAT_008dcd3c) {
      iVar1 = FUN_005a1ed0();
      if (iVar1 == *(int *)(*(int *)(param_1 + 0x34) + 0x48)) {
        FUN_00546790();
        return;
      }
    }
  }
  return;
}


