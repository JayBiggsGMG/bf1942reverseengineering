// Function: FUN_00491980
// Address: 00491980


undefined4 __thiscall FUN_00491980(int param_1,byte param_2)

{
  uint uVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x170) + 0x44))();
    if (param_2 == uVar1) {
      return *(undefined4 *)(param_1 + 0x170);
    }
  }
  piVar2 = (int *)FUN_00488cb0(&local_4,&param_2);
  if (*piVar2 == *(int *)(param_1 + 0x184)) {
    return 0;
  }
  return *(undefined4 *)(*piVar2 + 0x10);
}


