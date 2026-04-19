// Function: FUN_0081fbb0
// Address: 0081fbb0


undefined4 __fastcall FUN_0081fbb0(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(code **)(param_1 + 0x20) = FUN_00476d20;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined1 **)(param_1 + 0x24) = &LAB_00476d40;
  }
  iVar1 = (**(code **)(param_1 + 0x20))(0x18);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
    if (param_2 < 0) {
      param_2 = -param_2;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
    }
    if ((param_2 < 8) || (0xf < param_2)) {
      FUN_0081fb70();
      return 0xfffffffe;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
    uVar2 = FUN_0082f770(1 << ((byte)param_2 & 0x1f));
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar2;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
      FUN_0081fb30();
      return 0;
    }
    FUN_0081fb70();
  }
  return 0xfffffffc;
}


