/*
 * Program: BF1942_r.exe
 * Function: FUN_005a149c
 * Entry: 005a149c
 * Naming: address-based
 */


undefined4 FUN_005a149c(void)

{
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    local_8 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd();
    thunk_FUN_0048362f(&local_8);
  }
  return 0;
}


