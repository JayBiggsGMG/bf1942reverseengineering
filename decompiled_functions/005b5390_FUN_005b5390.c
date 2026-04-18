// Function: FUN_005b5390
// Address: 005b5390


void __thiscall FUN_005b5390(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    FUN_005b4d90(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
    FUN_005b3c10();
    return;
  }
  if ((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 4))) {
    FUN_005b4d20(&param_2,param_2 * 0x10 + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
  }
  FUN_005b3c10();
  return;
}


