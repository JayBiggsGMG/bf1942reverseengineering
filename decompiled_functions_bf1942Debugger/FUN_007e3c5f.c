/*
 * Program: BF1942_r.exe
 * Function: FUN_007e3c5f
 * Entry: 007e3c5f
 * Naming: address-based
 */


undefined4 * FUN_007e3c5f(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_008172a1();
    puVar1 = (undefined4 *)FUN_00831b2c();
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      local_c = **(undefined4 **)(in_ECX + 0x20);
      local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      puVar2 = &local_c;
      FUN_008172a1(puVar2);
      FUN_00831b41(puVar2);
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


