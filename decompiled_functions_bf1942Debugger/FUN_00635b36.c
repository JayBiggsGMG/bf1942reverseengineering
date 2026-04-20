/*
 * Program: BF1942_r.exe
 * Function: FUN_00635b36
 * Entry: 00635b36
 * Naming: address-based
 */


void FUN_00635b36(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)(in_ECX + 0xac) != '\0') {
    puVar1 = (undefined4 *)FUN_0063448f(*(undefined4 *)(in_ECX + 0xa8),in_ECX + 0x50);
    puVar3 = (undefined4 *)(in_ECX + 0xb0);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


