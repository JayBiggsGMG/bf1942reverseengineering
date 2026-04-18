// Function: FUN_006783e0
// Address: 006783e0


undefined4 __thiscall FUN_006783e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 * 0x28 + *(int *)(param_1 + 0xac)) = 0;
  *(undefined4 *)(param_2 * 0x28 + 4 + *(int *)(param_1 + 0xac)) = 0;
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 == (int *)0x0) {
      piVar1 = *(int **)(param_1 + 0x2c);
      if ((piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2), iVar2 < 0)) {
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(param_1 + 0x28),param_2);
      if (iVar2 < 0) {
        return 0;
      }
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
    if ((iVar2 < 0) || (*(int *)(param_1 + 0x2c) == 0)) {
      return 0;
    }
    FUN_00670390(*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  return 1;
}


