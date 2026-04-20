/*
 * Program: BF1942_r.exe
 * Function: FUN_00599a5d
 * Entry: 00599a5d
 * Naming: address-based
 */


undefined1 * FUN_00599a5d(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0057b9dd();
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = FUN_006b7872();
    *puVar2 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      FUN_0057b9dd();
      FUN_006b7849(uVar1);
    }
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


