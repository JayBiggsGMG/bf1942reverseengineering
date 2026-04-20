/*
 * Program: BF1942_r.exe
 * Function: FUN_0042b0e2
 * Entry: 0042b0e2
 * Naming: address-based
 */


void FUN_0042b0e2(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x60) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x60);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x60)) {
      return;
    }
    if (puVar2[2] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  thunk_FUN_0042a238(&param_1,puVar2);
  thunk_FUN_00428008(*(undefined4 *)(iVar1 + 0x48));
  return;
}


