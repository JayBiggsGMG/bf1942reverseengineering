// Function: FUN_0056a490
// Address: 0056a490


void FUN_0056a490(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0056a240(param_1);
  if ((param_1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0), piVar1 != (int *)0x0)) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_0056a490(iVar2);
    }
  }
  return;
}


