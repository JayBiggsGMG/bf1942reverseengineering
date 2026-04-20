/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a579
 * Entry: 0090a579
 * Naming: address-based
 */


void FUN_0090a579(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  puVar2 = (undefined4 *)*in_ECX;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_00494f3a(puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)in_ECX[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_00494f3a(puVar2);
    puVar2 = puVar1;
  }
  return;
}


