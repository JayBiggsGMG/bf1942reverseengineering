/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496dae
 * Entry: 0040867f
 * Naming: address-based
 */


undefined4 thunk_FUN_00496dae(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x6dc) != 2) && (*(int *)(in_ECX + 0x6dc) != 3)) {
    return 0;
  }
  return 1;
}


