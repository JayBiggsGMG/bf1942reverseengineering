/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e727
 * Entry: 0093e727
 * Naming: address-based
 */


undefined4 FUN_0093e727(void)

{
  float *in_EAX;
  float *in_ECX;
  int iVar1;
  
  iVar1 = 0x10;
  do {
    *in_ECX = in_EAX[3] * *in_EAX;
    iVar1 = iVar1 + -1;
    in_ECX[1] = in_EAX[1] * in_EAX[3];
    in_ECX[2] = in_EAX[2] * in_EAX[3];
    in_ECX[3] = in_EAX[3];
    in_EAX = in_EAX + 4;
    in_ECX = in_ECX + 4;
  } while (iVar1 != 0);
  return 0;
}


