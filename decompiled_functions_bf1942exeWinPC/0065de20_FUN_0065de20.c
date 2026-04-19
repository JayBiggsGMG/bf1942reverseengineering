// Function: FUN_0065de20
// Address: 0065de20


int * FUN_0065de20(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2;
  piVar3 = param_1;
  if (param_2 == 0) {
    return param_1;
  }
  do {
    if (piVar3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *piVar3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0);
  return param_1 + param_2;
}


