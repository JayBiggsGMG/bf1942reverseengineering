/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00422f82
 * Entry: 0040a92f
 * Naming: address-based
 */


void thunk_FUN_00422f82(int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iStack_8;
  
  puVar1 = param_2;
  iVar2 = thunk_FUN_00421f6c(param_2);
  if ((iVar2 == *(int *)(in_ECX + 4)) || (*puVar1 < *(uint *)(iVar2 + 0xc))) {
    iStack_8 = *(int *)(in_ECX + 4);
    piVar3 = &iStack_8;
  }
  else {
    piVar3 = (int *)&param_2;
  }
  *param_1 = *piVar3;
  return;
}


