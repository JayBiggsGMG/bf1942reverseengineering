/*
 * Program: BF1942_r.exe
 * Function: FUN_007ecc0a
 * Entry: 007ecc0a
 * Naming: address-based
 */


undefined1 * FUN_007ecc0a(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined1 *)FUN_007fd084();
    *(undefined1 *)(in_ECX + 0xa4) = *puVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar2 = (undefined1 *)FUN_007fd084();
    *puVar2 = uVar1;
  }
  return (undefined1 *)0x0;
}


