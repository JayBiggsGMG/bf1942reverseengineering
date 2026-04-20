/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_007efff5
 * Entry: 008b2e1e
 * Naming: address-based
 */


void thunk_FUN_007efff5(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined1 auStack_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_007f0035(auStack_4,puVar3);
    puVar3 = puVar2;
  }
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


