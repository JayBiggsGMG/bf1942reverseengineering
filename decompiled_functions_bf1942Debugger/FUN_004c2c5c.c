/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2c5c
 * Entry: 004c2c5c
 * Naming: address-based
 */


void FUN_004c2c5c(undefined4 param_1)

{
  int *in_ECX;
  undefined4 in_EDX;
  
  if (*in_ECX != 0) {
    FUN_004cc0e8(in_ECX + 7,"WHOIS %s",param_1);
    FUN_004c83ca(in_EDX);
  }
  return;
}


