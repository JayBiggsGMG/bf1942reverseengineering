/*
 * Program: BF1942_r.exe
 * Function: FUN_0082314c
 * Entry: 0082314c
 * Naming: address-based
 */


void FUN_0082314c(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(in_ECX + 0x48);
  iVar4 = 0x1b;
  do {
    iVar3 = 3;
    puVar2 = puVar1;
    do {
      *puVar2 = 0x3f800000;
      puVar2 = puVar2 + 0x1b;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


