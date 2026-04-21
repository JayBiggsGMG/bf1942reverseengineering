// Function: FUN_007a37e0
// Address: 007a37e0


void __thiscall FUN_007a37e0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
  if ((param_2 & 0xffff) != 0) {
    piVar1 = (int *)(*DAT_00a786f0 + -8 + (param_2 & 0xffff) * 8);
    if (*(short *)((int)piVar1 + 6) == (short)(param_2 >> 0x10)) {
      iVar2 = *piVar1;
      goto LAB_007a3824;
    }
  }
  iVar2 = 0;
LAB_007a3824:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar2 != 0) {
    uVar3 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x10))();
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}


