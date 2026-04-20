/*
 * Program: BF1942_r.exe
 * Function: FUN_00682926
 * Entry: 00682926
 * Naming: address-based
 */


undefined1 * FUN_00682926(void)

{
  byte bVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0068c8e2();
    uVar2 = FUN_0068b9e7();
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0068c8e2(local_8);
    FUN_0068b9dd(local_8);
  }
  return (undefined1 *)0x0;
}


