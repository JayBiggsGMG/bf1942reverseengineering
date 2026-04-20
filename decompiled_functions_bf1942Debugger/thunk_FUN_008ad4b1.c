/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_008ad4b1
 * Entry: 008ad529
 * Naming: address-based
 */


void thunk_FUN_008ad4b1(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_008ad46d(auStack_4,uVar2,puVar1);
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


