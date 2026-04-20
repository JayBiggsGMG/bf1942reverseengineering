/*
 * Program: BF1942_r.exe
 * Function: FUN_004573e0
 * Entry: 004573e0
 * Naming: address-based
 */


undefined1 * FUN_004573e0(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    thunk_FUN_00433102();
    uVar2 = thunk_FUN_00427aac();
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    thunk_FUN_00433102(local_8);
    thunk_FUN_00427aa0(local_8);
  }
  return (undefined1 *)0x0;
}


