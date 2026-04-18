// Function: FUN_005feb80
// Address: 005feb80


void __thiscall FUN_005feb80(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *in_stack_00000044;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - iVar2 >> 6;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar2 >> 6;
    }
    FUN_005fdfb0(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 6))) {
    FUN_005fe750(&param_2,param_2 * 0x40 + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
  }
  if (in_stack_00000044 != (int *)0x0) {
    (**(code **)(*in_stack_00000044 + 4))();
  }
  return;
}


