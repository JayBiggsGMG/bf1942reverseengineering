/*
 * Program: BF1942_r.exe
 * Function: FUN_0059d5ce
 * Entry: 0059d5ce
 * Naming: address-based
 */


undefined4 FUN_0059d5ce(void)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    local_c = **(undefined4 **)(in_ECX + 0x20);
    local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar1 = &local_c;
    FUN_0057b9dd(puVar1,uVar2);
    FUN_005ee247(puVar1,uVar2);
  }
  return 0;
}


