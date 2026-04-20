/*
 * Program: BF1942_r.exe
 * Function: FUN_004c0a9c
 * Entry: 004c0a9c
 * Naming: address-based
 */


void FUN_004c0a9c(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x67452301;
  in_ECX[1] = 0xefcdab89;
  in_ECX[2] = 0x98badcfe;
  in_ECX[3] = 0x10325476;
  return;
}


