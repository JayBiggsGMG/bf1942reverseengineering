/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048bb44
 * Entry: 00405f79
 * Naming: address-based
 */


void thunk_FUN_0048bb44(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  thunk_FUN_0048a94a(auStack_4,uVar2,puVar1);
  return;
}


