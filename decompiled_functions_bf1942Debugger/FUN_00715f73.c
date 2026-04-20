/*
 * Program: BF1942_r.exe
 * Function: FUN_00715f73
 * Entry: 00715f73
 * Naming: address-based
 */


void FUN_00715f73(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0xac) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0xac);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0xac)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00715c5a(&param_1,puVar1);
  return;
}


