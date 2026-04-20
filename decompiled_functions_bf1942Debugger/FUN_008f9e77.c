/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9e77
 * Entry: 008f9e77
 * Naming: address-based
 */


undefined4 FUN_008f9e77(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = *puVar1;
  *in_ECX = puVar1[1];
  puVar1[1] = 0;
  FUN_008f9e0b();
  thunk_FUN_00494f3a(puVar1);
  return uVar2;
}


