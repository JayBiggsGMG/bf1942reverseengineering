// Function: FUN_0065abe0
// Address: 0065abe0


void __thiscall FUN_0065abe0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x4c;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x4c;
    }
    FUN_0065a930(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
    FUN_006598c0();
    return;
  }
  if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x4c)) {
      FUN_0065a8e0(&param_2,param_2 * 0x4c + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
    }
  }
  FUN_006598c0();
  return;
}


