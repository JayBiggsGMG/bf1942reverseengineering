// Function: FUN_007cb1f0
// Address: 007cb1f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_007cb1f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_007c4520();
  iVar2 = (**(code **)(*piVar1 + 0xc))(param_2);
  if (iVar2 != 0) {
    return -1;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))(param_2);
  if (iVar2 == 3) {
    if ((*(byte *)((((param_2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                   (*param_2 >> 6)) * 0x10 + 4 + *(int *)(param_1 + 0x1c)) & 0x40) == 0) {
      return 3;
    }
    if ((_DAT_00a8d0a0 & 1) == 0) {
      _DAT_00a8d0a0 = _DAT_00a8d0a0 | 1;
      FUN_0079b1b0(0x1000);
      _atexit((_func_4879 *)&LAB_008c1a10);
    }
    FUN_007306e0();
    FUN_007cac80(0x40,0x40,&stack0xffffffe0,&stack0xffffffe0,&DAT_00a8d098);
    iVar2 = -1;
  }
  return iVar2;
}


