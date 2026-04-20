/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab941
 * Entry: 008ab941
 * Naming: address-based
 */


void FUN_008ab941(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x1c);
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x34) = 0;
  return;
}


