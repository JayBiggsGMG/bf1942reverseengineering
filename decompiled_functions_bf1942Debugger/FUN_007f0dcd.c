/*
 * Program: BF1942_r.exe
 * Function: FUN_007f0dcd
 * Entry: 007f0dcd
 * Naming: address-based
 */


undefined4 FUN_007f0dcd(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    uStack_14 = puVar1[2];
    puVar1 = *(undefined4 **)(in_ECX + 0x24);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007f3831(&local_1c,&local_10);
  }
  return 0;
}


