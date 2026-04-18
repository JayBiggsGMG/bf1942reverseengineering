// Function: FUN_004bb750
// Address: 004bb750


int __fastcall FUN_004bb750(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe8); iVar2 != 0;
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x54) + 8))(DAT_008dcbe8)) {
      if (*(int *)(iVar2 + 0x48) == param_2) {
        return iVar2;
      }
      if (*(int **)(iVar2 + 0x54) == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


