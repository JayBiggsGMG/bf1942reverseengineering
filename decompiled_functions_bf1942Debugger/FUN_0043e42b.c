/*
 * Program: BF1942_r.exe
 * Function: FUN_0043e42b
 * Entry: 0043e42b
 * Naming: address-based
 */


undefined4 FUN_0043e42b(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    puVar2 = *(undefined4 **)(in_ECX + 0x24);
    local_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_004709ac(uVar1,&local_10);
  }
  return 0;
}


