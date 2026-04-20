/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e65d
 * Entry: 0093e65d
 * Naming: address-based
 */


void FUN_0093e65d(void)

{
  float *in_EAX;
  uint in_ECX;
  
  *in_EAX = (float)(in_ECX >> 0xb & 0x1f) * 0.032258064;
  in_EAX[1] = (float)(in_ECX >> 5 & 0x3f) * 0.015873017;
  in_EAX[2] = (float)(in_ECX & 0x1f) * 0.032258064;
  in_EAX[3] = 1.0;
  return;
}


