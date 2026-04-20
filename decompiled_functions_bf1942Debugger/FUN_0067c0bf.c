/*
 * Program: BF1942_r.exe
 * Function: FUN_0067c0bf
 * Entry: 0067c0bf
 * Naming: address-based
 */


undefined4 FUN_0067c0bf(void)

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
    FUN_006b4568(puVar2);
    FUN_006b50d9(puVar2);
  }
  return 0;
}


