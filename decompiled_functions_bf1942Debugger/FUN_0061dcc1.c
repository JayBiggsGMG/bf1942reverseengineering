/*
 * Program: BF1942_r.exe
 * Function: FUN_0061dcc1
 * Entry: 0061dcc1
 * Naming: address-based
 */


void FUN_0061dcc1(int *param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int local_8;
  
  puVar1 = param_2;
  iVar2 = FUN_0061c9b2(param_2);
  if ((iVar2 == *(int *)(in_ECX + 4)) || (*puVar1 < *(ushort *)(iVar2 + 0xc))) {
    local_8 = *(int *)(in_ECX + 4);
    piVar3 = &local_8;
  }
  else {
    piVar3 = (int *)&param_2;
  }
  *param_1 = *piVar3;
  return;
}


