/*
 * Program: BF1942_r.exe
 * Function: FUN_0058ccaa
 * Entry: 0058ccaa
 * Naming: address-based
 */


undefined4 FUN_0058ccaa(void)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar2 = DAT_00c4cb70;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 2) {
      return 0;
    }
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
  }
  puVar1 = &local_10;
  FUN_0057b9dd(puVar1,uVar2);
  FUN_005e146c(puVar1,uVar2);
  return 0;
}


