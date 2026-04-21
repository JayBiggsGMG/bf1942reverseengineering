// Function: FUN_0056d4b0
// Address: 0056d4b0


int * __thiscall FUN_0056d4b0(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcbe8);
  if (piVar2 != (int *)0x0) {
    if ((((int *)piVar2[0x13] != (int *)0x0) &&
        (piVar3 = (int *)(**(code **)(*(int *)piVar2[0x13] + 0xc))(), piVar3 == param_2)) &&
       (cVar1 = (**(code **)(*piVar2 + 0x9c))(), cVar1 == param_3)) {
      return param_2;
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
    if (piVar2 != (int *)0x0) {
      for (iVar4 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8); iVar4 != 0;
          iVar4 = (**(code **)(**(int **)(iVar4 + 0x54) + 8))(DAT_008dcbe8)) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(iVar4,unaff_retaddr,param_3);
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe8), piVar2 != (int *)0x0)) {
          return piVar2;
        }
        if (*(int **)(iVar4 + 0x54) == (int *)0x0) {
          return (int *)0x0;
        }
      }
    }
  }
  return (int *)0x0;
}


