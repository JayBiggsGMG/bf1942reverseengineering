/*
 * Program: BF1942_r.exe
 * Function: FUN_0048bb44
 * Entry: 0048bb44
 * Naming: address-based
 */


void FUN_0048bb44(void)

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
  thunk_FUN_0048a94a(local_4,uVar2,puVar1);
  return;
}


