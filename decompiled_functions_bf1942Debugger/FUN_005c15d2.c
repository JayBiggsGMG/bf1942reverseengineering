/*
 * Program: BF1942_r.exe
 * Function: FUN_005c15d2
 * Entry: 005c15d2
 * Naming: address-based
 */


void FUN_005c15d2(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x54) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x54);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x54)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  thunk_FUN_00422470(&param_1,puVar1);
  return;
}


