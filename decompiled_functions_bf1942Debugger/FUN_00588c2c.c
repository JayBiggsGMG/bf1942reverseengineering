/*
 * Program: BF1942_r.exe
 * Function: FUN_00588c2c
 * Entry: 00588c2c
 * Naming: address-based
 */


undefined1 * FUN_00588c2c(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x164);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    cVar1 = **(char **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    *(char *)(iVar2 + 0x164) = cVar1;
    if (cVar1 == '\x01') {
      *(undefined1 *)(iVar2 + 0x1b2) = 1;
    }
  }
  return (undefined1 *)0x0;
}


