/*
 * Program: BF1942_r.exe
 * Function: FUN_0082ab08
 * Entry: 0082ab08
 * Naming: address-based
 */


bool FUN_0082ab08(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x17c) & 1 << (param_1 & 0x1f)) != 0;
}


