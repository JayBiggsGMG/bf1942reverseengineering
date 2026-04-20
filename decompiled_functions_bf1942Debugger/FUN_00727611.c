/*
 * Program: BF1942_r.exe
 * Function: FUN_00727611
 * Entry: 00727611
 * Naming: address-based
 */


uint FUN_00727611(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar6 = (int *)(in_ECX + 8);
  local_8 = in_ECX;
  iVar2 = (**(code **)(*piVar6 + 0x58))();
  if (param_4 == 1) {
    if (iVar2 != 0) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x24))(iVar2);
      local_18 = 0;
      local_14 = 0x3f800000;
      local_10 = 0x3f800000;
      local_1c = 1;
      local_c = 0;
      uVar5 = (**(code **)(*piVar6 + 0x6c))(param_1,param_2,param_3,&local_1c);
      return uVar5;
    }
  }
  else {
    if (param_4 == 6) {
      iVar2 = (**(code **)(*piVar6 + 0x14))(iVar2);
    }
    else {
      if (param_4 != 8) goto LAB_0072767e;
      iVar2 = (**(code **)(*piVar6 + 0x10))(iVar2);
    }
    if (iVar2 != 0) {
      (**(code **)(*piVar6 + 0x24))(iVar2);
      piVar3 = (int *)thunk_FUN_00497723();
      (**(code **)(*piVar6 + 0x5c))(iVar2);
      (**(code **)(*piVar3 + 0xb4))(param_1,param_2,param_3);
    }
  }
LAB_0072767e:
  uVar5 = 0;
  if (*(int **)(local_8 + 0x20) != (int *)0x0) {
    iVar2 = *piVar6;
    iVar1 = **(int **)(local_8 + 0x20);
    uVar4 = (**(code **)(iVar2 + 0x58))();
    iVar2 = (**(code **)(iVar2 + 0x30))(uVar4);
    uVar5 = (**(code **)(iVar1 + 0x4c))(param_1,(float)iVar2);
  }
  return uVar5 & 0xffffff00;
}


