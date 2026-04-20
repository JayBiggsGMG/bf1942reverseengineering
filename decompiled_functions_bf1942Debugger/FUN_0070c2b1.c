/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c2b1
 * Entry: 0070c2b1
 * Naming: address-based
 */


void FUN_0070c2b1(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x18);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x18)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_0070c141(&param_1,puVar1);
  return;
}


