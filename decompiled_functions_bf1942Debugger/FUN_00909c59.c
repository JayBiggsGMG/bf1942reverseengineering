/*
 * Program: BF1942_r.exe
 * Function: FUN_00909c59
 * Entry: 00909c59
 * Naming: address-based
 */


int FUN_00909c59(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int extraout_ECX;
  undefined1 local_84 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  piVar3 = *(int **)(in_ECX + 8);
  if (piVar3 == (int *)0x0) goto LAB_00909c8c;
  iVar1 = param_2;
  if (*(int *)(in_ECX + 0xc) != 0) {
    iVar1 = FUN_0090966d();
    if (iVar1 == 0) goto LAB_00909c8c;
    FUN_00900528(iVar1 - extraout_ECX);
    local_84[iVar1 - extraout_ECX] = 0;
    iVar2 = FUN_009005de();
    if (iVar2 != 0) goto LAB_00909c8c;
    piVar3 = *(int **)(in_ECX + 8);
    iVar1 = iVar1 + 1;
  }
  iVar1 = (**(code **)(*piVar3 + 0x40))(param_1,iVar1);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_00909c8c:
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x40))(param_1,param_2);
  }
  return iVar1;
}


