/*
 * Program: BF1942_r.exe
 * Function: FUN_0067a234
 * Entry: 0067a234
 * Naming: address-based
 */


undefined1 * FUN_0067a234(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = DAT_00c69d20;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0068934f(uVar1);
  }
  return (undefined1 *)0x0;
}


