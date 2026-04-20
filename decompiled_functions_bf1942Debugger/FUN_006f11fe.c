/*
 * Program: BF1942_r.exe
 * Function: FUN_006f11fe
 * Entry: 006f11fe
 * Naming: address-based
 */


void FUN_006f11fe(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006f0dd5(&local_8,&param_1);
  if (local_8 != *(int *)(in_ECX + 0x1c)) {
    FUN_006f0813(&local_8,local_8);
  }
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_006f109a(&param_1,puVar1);
  return;
}


