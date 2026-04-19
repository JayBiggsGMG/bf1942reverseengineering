// Function: FUN_007f7a50
// Address: 007f7a50


undefined4 __thiscall FUN_007f7a50(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  if ((char)param_1[1] == '\0') {
    *param_3 = 0;
    iVar3 = (**(code **)(*piVar1 + 0x18))();
    if (iVar3 != 0) {
      return 1;
    }
    cVar2 = (**(code **)(*piVar1 + 0x2c))(param_2,param_1);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0x8c))(&stack0x00000000);
      return uVar4;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x18))();
    if (iVar3 == 0) {
      piVar1 = (int *)*param_3;
      *param_3 = 0;
      cVar2 = (**(code **)(*piVar1 + 0x2c))();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*param_1 + 0x8c))(&stack0x00000000);
        return uVar4;
      }
    }
    else {
      piVar1 = (int *)*param_3;
      *param_3 = 0;
      cVar2 = (**(code **)(*piVar1 + 0x2c))(param_2,param_1);
      if (cVar2 != '\0') {
        *param_3 = (int)piVar1;
        return 1;
      }
    }
  }
  return 0;
}


