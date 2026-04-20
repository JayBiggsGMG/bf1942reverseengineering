/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6f09
 * Entry: 004c6f09
 * Naming: address-based
 */


void FUN_004c6f09(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004bd573(0);
    FUN_004bd58c(0);
  }
  return;
}


