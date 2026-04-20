/*
 * Program: BF1942_r.exe
 * Function: FUN_00496dae
 * Entry: 00496dae
 * Naming: address-based
 */


undefined4 FUN_00496dae(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x6dc) != 2) && (*(int *)(in_ECX + 0x6dc) != 3)) {
    return 0;
  }
  return 1;
}


