/*
 * Program: BF1942_r.exe
 * Function: FUN_00669a6e
 * Entry: 00669a6e
 * Naming: address-based
 */


undefined4 FUN_00669a6e(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    bVar1 = **(byte **)(in_ECX + 0x28);
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_006af5c9(uVar2,uVar3,local_8);
    FUN_006afa7d(uVar2,uVar3,local_8);
  }
  return 0;
}


