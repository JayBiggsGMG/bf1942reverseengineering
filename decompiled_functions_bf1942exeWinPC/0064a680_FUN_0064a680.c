// Function: FUN_0064a680
// Address: 0064a680


void __thiscall FUN_0064a680(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    FUN_0064a3e0(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
    return;
  }
  if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x2c)) {
      FUN_0064a310(&param_2,param_2 * 0x2c + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
    }
  }
  return;
}


