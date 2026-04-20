/*
 * Program: BF1942_r.exe
 * Function: FUN_006d810f
 * Entry: 006d810f
 * Naming: address-based
 */


void FUN_006d810f(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)(in_ECX + 0xac) != '\0') {
    puVar1 = (undefined4 *)FUN_006d7090(*(undefined4 *)(in_ECX + 0xa8),in_ECX + 0x50);
    puVar3 = (undefined4 *)(in_ECX + 0xb0);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


