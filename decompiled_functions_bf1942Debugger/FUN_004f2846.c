/*
 * Program: BF1942_r.exe
 * Function: FUN_004f2846
 * Entry: 004f2846
 * Naming: address-based
 */


void FUN_004f2846(int *param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int local_8;
  
  puVar1 = param_2;
  iVar2 = FUN_004f0774(param_2);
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


