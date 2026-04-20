/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e2af
 * Entry: 0093e2af
 * Naming: address-based
 */


void FUN_0093e2af(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(float *)(param_2 + 0x28) = (float)param_3;
  }
  return;
}


