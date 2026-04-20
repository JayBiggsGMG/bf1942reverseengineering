/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490eab
 * Entry: 00405c0e
 * Naming: address-based
 */


void thunk_FUN_00490eab(void)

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
  thunk_FUN_00483a24(auStack_4,uVar2,puVar1);
  return;
}


