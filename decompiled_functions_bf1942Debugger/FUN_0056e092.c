/*
 * Program: BF1942_r.exe
 * Function: FUN_0056e092
 * Entry: 0056e092
 * Naming: address-based
 */


void FUN_0056e092(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x31c) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x31c);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x31c)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  thunk_FUN_00422470(&param_1,puVar1);
  return;
}


