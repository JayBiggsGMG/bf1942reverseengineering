// Function: FUN_005671a0
// Address: 005671a0


bool __thiscall FUN_005671a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_009a0320 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_009a0320 + 0x14))(param_2);
    if (piVar1 != (int *)0x0) {
      if (*(int **)(param_1 + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x134) + 4))();
        *(undefined4 *)(param_1 + 0x134) = 0;
      }
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      *(int *)(param_1 + 0x134) = iVar2;
      return iVar2 != 0;
    }
  }
  return false;
}


