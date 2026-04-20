/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a8d1
 * Entry: 0090a8d1
 * Naming: address-based
 */


undefined4 FUN_0090a8d1(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  piVar2 = param_2;
  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  if ((char)in_ECX[1] == '\0') {
    *param_2 = 0;
    param_2 = piVar1;
    iVar4 = (**(code **)(*piVar1 + 0x18))();
    if (iVar4 != 0) {
      return 1;
    }
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 0x18))();
    if (iVar4 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      cVar3 = (**(code **)(*piVar1 + 0x2c))(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      *piVar2 = (int)piVar1;
      return 1;
    }
    param_2 = (int *)*piVar2;
    *piVar2 = 0;
  }
  cVar3 = (**(code **)(*param_2 + 0x2c))(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  uVar5 = (**(code **)(*in_ECX + 0x8c))(&param_2);
  return uVar5;
}


