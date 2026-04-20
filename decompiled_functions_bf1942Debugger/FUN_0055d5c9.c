/*
 * Program: BF1942_r.exe
 * Function: FUN_0055d5c9
 * Entry: 0055d5c9
 * Naming: address-based
 */


undefined4 FUN_0055d5c9(void)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    local_c = **(undefined4 **)(in_ECX + 0x20);
    local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    puVar1 = &local_c;
    FUN_0057b9dd(puVar1);
    FUN_005af4d6(puVar1);
  }
  return 0;
}


