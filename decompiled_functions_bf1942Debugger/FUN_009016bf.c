/*
 * Program: BF1942_r.exe
 * Function: FUN_009016bf
 * Entry: 009016bf
 * Naming: address-based
 */


void FUN_009016bf(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_20 [7];
  
  puVar2 = (undefined4 *)(in_ECX + 0x1c);
  puVar3 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0072956b(in_ECX + 0x38);
  FUN_0072956b(local_20);
  FUN_0072956b(in_ECX + 0x54);
  FUN_0072956b(in_ECX + 0x70);
  FUN_0072956b(local_20);
  return;
}


