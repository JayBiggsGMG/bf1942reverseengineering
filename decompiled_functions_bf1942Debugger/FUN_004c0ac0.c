/*
 * Program: BF1942_r.exe
 * Function: FUN_004c0ac0
 * Entry: 004c0ac0
 * Naming: address-based
 */


void FUN_004c0ac0(void)

{
  int in_EAX;
  undefined1 *puVar1;
  int in_ECX;
  undefined1 *puVar2;
  int in_EDX;
  int iVar3;
  
  if (in_EDX != 0) {
    puVar2 = (undefined1 *)(in_ECX + 1);
    puVar1 = (undefined1 *)(in_EAX + 2);
    iVar3 = (in_EDX - 1U >> 2) + 1;
    do {
      puVar2[-1] = puVar1[-2];
      *puVar2 = puVar1[-1];
      puVar2[1] = *puVar1;
      puVar2[2] = puVar1[1];
      puVar1 = puVar1 + 4;
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


