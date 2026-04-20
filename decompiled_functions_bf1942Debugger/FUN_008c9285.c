/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9285
 * Entry: 008c9285
 * Naming: address-based
 */


void FUN_008c9285(int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int local_8;
  
  puVar1 = param_2;
  iVar2 = FUN_008c8bdd(param_2);
  if ((iVar2 == *(int *)(in_ECX + 4)) || (*puVar1 < *(uint *)(iVar2 + 0xc))) {
    local_8 = *(int *)(in_ECX + 4);
    piVar3 = &local_8;
  }
  else {
    piVar3 = (int *)&param_2;
  }
  *param_1 = *piVar3;
  return;
}


