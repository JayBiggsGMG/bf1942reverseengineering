// Function: FUN_007edd80
// Address: 007edd80


undefined4 __thiscall FUN_007edd80(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    for (; param_1 != param_2; param_1 = (int *)(**(code **)(*param_1 + 4))()) {
      iVar1 = (**(code **)(*param_1 + 4))();
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


