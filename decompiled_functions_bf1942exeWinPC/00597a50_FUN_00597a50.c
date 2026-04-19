// Function: FUN_00597a50
// Address: 00597a50


void FUN_00597a50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(DAT_008de484);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 8))(DAT_008de484);
    FUN_00748870(&stack0x00000000);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar2 != (int *)0x0) {
    for (iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8); iVar1 != 0;
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x54) + 8))(DAT_008dcbe8)) {
      FUN_00597a50(iVar1,param_1);
      if (*(int **)(iVar1 + 0x54) == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


