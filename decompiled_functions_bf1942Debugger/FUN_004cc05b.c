/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc05b
 * Entry: 004cc05b
 * Naming: address-based
 */


void FUN_004cc05b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 2) {
    FUN_004cbf7e();
    FUN_004cbfde();
  }
  return;
}


