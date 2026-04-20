/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4c0c
 * Entry: 004d4c0c
 * Naming: address-based
 */


int FUN_004d4c0c(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = *(int *)(in_ECX + 0xc);
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(int *)(in_ECX + 0xc) = local_8 + 1;
  FUN_004d4a73(*(undefined4 *)(in_ECX + 4),local_1c);
  return *(int *)(*(int *)(in_ECX + 4) + 4) + 8;
}


