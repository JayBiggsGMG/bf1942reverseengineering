// Function: FUN_00408010
// Address: 00408010


undefined4 __thiscall FUN_00408010(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    return 1;
  }
  piVar1 = (int *)FUN_00406840();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x34))();
    if (*(int *)(iVar2 + 8) != 0) {
      if (*(int **)(param_1 + 100) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 100) + 0x98))(5,param_1);
        (**(code **)(**(int **)(param_1 + 100) + 0x98))(3,param_1);
      }
      *(undefined4 *)(param_1 + 0x6c) = param_3;
      piVar3 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcbe8);
      *(int **)(param_1 + 100) = piVar3;
      (**(code **)(*piVar3 + 0x98))(2,param_1);
      (**(code **)(**(int **)(param_1 + 100) + 0x98))(4,param_1);
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (*(int **)(iVar2 + 4) == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x68) = uRam00000008;
        return 1;
      }
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(**(int **)(iVar2 + 4) + 8);
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return 1;
}


