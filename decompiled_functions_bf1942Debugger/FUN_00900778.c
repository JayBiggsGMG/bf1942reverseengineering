/*
 * Program: BF1942_r.exe
 * Function: FUN_00900778
 * Entry: 00900778
 * Naming: address-based
 */


undefined4 FUN_00900778(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *in_EDX;
  char local_10c [256];
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_1;
  local_8 = (**(code **)(*param_1 + 0x94))();
  param_1 = (int *)0x0;
  cVar2 = (**(code **)(*piVar1 + 0x2c))(&param_1,"Ulong");
  if (cVar2 == '\0') {
    return 0;
  }
  if (*in_EDX == 0) {
    cVar2 = (**(code **)(*piVar1 + 0x9c))();
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x50))(*in_EDX,local_10c,0x100);
    cVar2 = (**(code **)(*piVar1 + 0x9c))();
    if (cVar2 == '\0') {
      return 0;
    }
    if ((local_10c[0] == '\0') || (cVar2 = (**(code **)(*(int *)*in_EDX + 0x20))(), cVar2 == '\0'))
    {
      iVar3 = (**(code **)(*(int *)*in_EDX + 4))();
      local_c = *(undefined4 *)(iVar3 + 8);
      cVar2 = (**(code **)(*piVar1 + 0x9c))();
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(*(int *)*in_EDX + 0x38))();
      if (cVar2 == '\0') {
        FUN_008ff2b5();
        return 0;
      }
      goto LAB_009007e2;
    }
  }
  cVar2 = (**(code **)(*piVar1 + 0x9c))();
  if (cVar2 == '\0') {
    return 0;
  }
LAB_009007e2:
  iVar3 = (**(code **)(*piVar1 + 0x94))();
  (**(code **)(*piVar1 + 0x98))(local_8);
  param_1 = (int *)(iVar3 - local_8);
  cVar2 = (**(code **)(*piVar1 + 0x2c))(&param_1,"Ulong");
  if (cVar2 == '\0') {
    return 0;
  }
  (**(code **)(*piVar1 + 0x98))(iVar3);
  return 1;
}


