/*
 * Program: BF1942_r.exe
 * Function: FUN_007eb5a5
 * Entry: 007eb5a5
 * Naming: address-based
 */


undefined4 FUN_007eb5a5(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    puVar2 = &local_10;
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007e811b(puVar2);
    FUN_00832239(puVar2);
  }
  return 0;
}


