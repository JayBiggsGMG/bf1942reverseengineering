/*
 * Program: BF1942_r.exe
 * Function: FUN_006d36d1
 * Entry: 006d36d1
 * Naming: address-based
 */


void FUN_006d36d1(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c [10];
  
  FUN_005aeb25();
  local_2c[0] = *(undefined4 *)(in_ECX + 0x20);
  puVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


