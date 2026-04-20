/*
 * Program: BF1942_r.exe
 * Function: FUN_00825c7b
 * Entry: 00825c7b
 * Naming: address-based
 */


void FUN_00825c7b(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00825c37(local_4,uVar2,puVar1);
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


