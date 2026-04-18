// Function: FUN_00800450
// Address: 00800450


void __thiscall FUN_00800450(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint auStack_18 [2];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + param_2 * 4) + 0x58))();
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 4);
  *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 4) = *(undefined4 *)(param_1 + 4);
  auStack_18[0] = *(uint *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 4) = uVar1;
  auStack_18[1] = 0;
  piVar2 = (int *)FUN_00547180(auStack_10,auStack_18);
  *(int *)(*piVar2 + 0x10) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + param_2 * 4) + 0x68))(param_3);
  FUN_00802000(uVar1,param_3);
  *(undefined1 *)(param_2 + *(int *)(param_1 + 0x74)) = 1;
  auStack_18[0] = auStack_18[0] & 0xffffff00;
  piVar2 = (int *)FUN_00547180(auStack_c,&stack0xffffffe4);
  *(undefined1 *)(*piVar2 + 0x10) = 0;
  return;
}


