/*
 * Program: BF1942_r.exe
 * Function: FUN_00909a15
 * Entry: 00909a15
 * Naming: address-based
 */


int * FUN_00909a15(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int extraout_ECX;
  int *piVar5;
  undefined1 local_108 [256];
  int *local_8;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
LAB_00909b0f:
    piVar4 = (int *)0x0;
  }
  else {
    local_8 = (int *)0x0;
    piVar4 = *(int **)(in_ECX + 8);
    iVar2 = FUN_0090966d();
    if (iVar2 == 0) {
      FUN_0090059b();
      iVar2 = 0;
    }
    else {
      FUN_00900528(iVar2 - extraout_ECX);
      local_108[iVar2 - extraout_ECX] = 0;
      iVar2 = iVar2 + 1;
    }
    while (piVar5 = piVar4, piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
      iVar3 = FUN_009005de();
      if (iVar3 == 0) {
        cVar1 = (**(code **)(*piVar5 + 0x14))();
        if (cVar1 != '\0') {
          if (iVar2 == 0) {
            return piVar5;
          }
          piVar4 = (int *)(**(code **)(*piVar5 + 0x2c))(param_1,iVar2);
          return piVar4;
        }
        goto LAB_00909b0f;
      }
      if ((0 < iVar3) || (iVar3 = (**(code **)(*piVar5 + 0xc))(), iVar3 != 0)) break;
      local_8 = piVar5;
      piVar4 = (int *)piVar5[1];
    }
    iVar3 = thunk_FUN_00494e6c(0x10);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0090989f(local_108);
    }
    if (local_8 == (int *)0x0) {
      piVar4[1] = *(int *)(in_ECX + 8);
      *(int **)(in_ECX + 8) = piVar4;
    }
    else {
      piVar4[1] = (int)piVar5;
      local_8[1] = (int)piVar4;
    }
    if (iVar2 != 0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))(param_1,iVar2);
    }
  }
  return piVar4;
}


