/*
 * Program: BF1942_r.exe
 * Function: FUN_0053cff3
 * Entry: 0053cff3
 * Naming: address-based
 */


undefined4 FUN_0053cff3(void)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar1 = &local_10;
    FUN_0057b9dd(puVar1);
    FUN_005c9a48(puVar1);
  }
  return 0;
}


