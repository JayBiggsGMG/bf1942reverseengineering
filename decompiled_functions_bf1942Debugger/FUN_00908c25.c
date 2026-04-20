/*
 * Program: BF1942_r.exe
 * Function: FUN_00908c25
 * Entry: 00908c25
 * Naming: address-based
 */


undefined4 FUN_00908c25(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  if (param_3 != (int *)0x0) {
    uVar2 = (**(code **)(*in_ECX + 0x3c))();
    (**(code **)(*param_3 + 4))(uVar2);
    cVar1 = FUN_00901770(uVar2);
    if (cVar1 != '\0') {
      if (param_2 == 0) {
        uVar2 = (**(code **)(*in_ECX + 0x40))(param_1,param_3);
        return uVar2;
      }
      piVar3 = (int *)thunk_FUN_00494e6c(0xc);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = (int)param_3;
      }
      *piVar3 = param_2;
      piVar3[1] = *(int *)(param_2 + 4);
      if (*(int *)(param_2 + 4) == 0) {
        in_ECX[1] = (int)piVar3;
      }
      else {
        if (in_ECX[1] == param_2) {
          in_ECX[1] = (int)piVar3;
        }
        **(undefined4 **)(param_2 + 4) = piVar3;
      }
      *(int **)(param_2 + 4) = piVar3;
      return 1;
    }
  }
  return 0;
}


