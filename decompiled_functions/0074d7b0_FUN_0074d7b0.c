// Function: FUN_0074d7b0
// Address: 0074d7b0


void __thiscall FUN_0074d7b0(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
  }
  if (uVar2 < param_2) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
    }
    FUN_0074c490(*(undefined4 *)(param_1 + 8),param_2 - iVar3,&param_3);
  }
  else if (iVar3 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar3) / 0xc)) {
      FUN_0074c330(&param_2,*(int *)(param_1 + 4) + param_2 * 0xc,*(int *)(param_1 + 8));
    }
  }
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_4;
  }
  FUN_0078ffe0(&param_2,uVar1,param_4);
  FUN_0045bb60(param_4);
  return;
}


