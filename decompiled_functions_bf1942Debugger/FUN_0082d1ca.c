/*
 * Program: BF1942_r.exe
 * Function: FUN_0082d1ca
 * Entry: 0082d1ca
 * Naming: address-based
 */


void FUN_0082d1ca(void)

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
  FUN_0082cbf2(local_4,uVar2,puVar1);
  return;
}


