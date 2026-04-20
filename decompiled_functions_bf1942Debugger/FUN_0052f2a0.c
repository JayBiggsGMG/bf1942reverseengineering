/*
 * Program: BF1942_r.exe
 * Function: FUN_0052f2a0
 * Entry: 0052f2a0
 * Naming: address-based
 */


undefined1 * FUN_0052f2a0(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    DAT_00c285bc = 0x10;
    (**(code **)(*DAT_00c285d8 + 0x44))();
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = FUN_0052e9f1();
    *puVar2 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      DAT_00c285bc = 0x10;
      (**(code **)(*DAT_00c285d8 + 0x44))();
      FUN_0052ea0d(uVar1);
    }
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


