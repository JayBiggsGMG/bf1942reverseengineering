// Function: FUN_006599f0
// Address: 006599f0


undefined4 * __thiscall
FUN_006599f0(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    iVar1 = param_3 + -0x4c;
    puVar2 = param_4 + -0x13;
    *puVar2 = *(undefined4 *)(param_3 + -0x4c);
    param_4[-0x12] = *(undefined4 *)(param_3 + -0x48);
    param_4[-0x11] = *(undefined4 *)(param_3 + -0x44);
    param_4[-0x10] = *(undefined4 *)(param_3 + -0x40);
    param_4[-0xf] = *(undefined4 *)(param_3 + -0x3c);
    param_4[-0xe] = *(undefined4 *)(param_3 + -0x38);
    *(undefined1 *)(param_4 + -0xd) = *(undefined1 *)(param_3 + -0x34);
    FUN_005fdcc0(param_3 + -0x30);
    FUN_005af8c0(param_3 + -0x20);
    FUN_005fdcc0(param_3 + -0x10);
    param_3 = iVar1;
    param_4 = puVar2;
  } while (iVar1 != param_2);
  *param_1 = puVar2;
  return param_1;
}


