/*
 * Program: BF1942_r.exe
 * Function: FUN_00563668
 * Entry: 00563668
 * Naming: address-based
 */


undefined4 FUN_00563668(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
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
    local_28 = *puVar1;
    uStack_24 = puVar1[1];
    uStack_20 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_10 = local_1c;
    uStack_c = uStack_18;
    uStack_8 = uStack_14;
    FUN_0057b9dd();
    FUN_005636d2(&local_10);
    FUN_005636d2(&local_28);
  }
  return 0;
}


