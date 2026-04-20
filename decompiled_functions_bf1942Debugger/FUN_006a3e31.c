/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3e31
 * Entry: 006a3e31
 * Naming: address-based
 */


void FUN_006a3e31(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX[2] & 0xfffffffe;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00b7a8fc;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[10] = 0;
  in_ECX[2] = in_ECX[2] & 1;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  return;
}


