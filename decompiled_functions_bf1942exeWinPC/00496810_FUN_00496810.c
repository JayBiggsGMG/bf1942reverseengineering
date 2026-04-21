// Function: FUN_00496810
// Address: 00496810


undefined4 __thiscall FUN_00496810(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined3 uVar3;
  
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0xc4) = param_3;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2[0x60] + 0x10);
  iVar1 = (**(code **)(*param_2 + 0x38))();
  if (*(short *)(param_1 + 0xc0) != *(short *)(*(int *)(iVar1 + 0x68) + 4)) {
    *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  }
  iVar2 = (**(code **)(*param_2 + 0x38))();
  iVar1 = *(int *)(param_1 + 0xcc);
  *(undefined2 *)(param_1 + 0xc0) = *(undefined2 *)(*(int *)(iVar2 + 0x68) + 4);
  uVar3 = (undefined3)((uint)iVar1 >> 8);
  if ((iVar1 != -1) && (*(int *)(param_1 + 200) == iVar1)) {
    *(undefined4 *)(param_1 + 200) = 0xffffffff;
    return CONCAT31(uVar3,1);
  }
  return CONCAT31(uVar3,1);
}


