/*
 * Program: BF1942_r.exe
 * Function: FUN_007d30ed
 * Entry: 007d30ed
 * Naming: address-based
 */


undefined1 * FUN_007d30ed(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0080d715();
    uVar2 = FUN_00824a90();
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0080d715(local_8);
    FUN_00824a97(local_8);
  }
  return (undefined1 *)0x0;
}


