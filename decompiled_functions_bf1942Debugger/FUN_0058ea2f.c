/*
 * Program: BF1942_r.exe
 * Function: FUN_0058ea2f
 * Entry: 0058ea2f
 * Naming: address-based
 */


undefined1 * FUN_0058ea2f(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0057b9dd();
    uVar2 = FUN_005ce0a3();
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0057b9dd(local_8);
    FUN_005ce096(local_8);
  }
  return (undefined1 *)0x0;
}


