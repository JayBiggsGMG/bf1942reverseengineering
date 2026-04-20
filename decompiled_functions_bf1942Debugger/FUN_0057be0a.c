/*
 * Program: BF1942_r.exe
 * Function: FUN_0057be0a
 * Entry: 0057be0a
 * Naming: address-based
 */


void FUN_0057be0a(float param_1,int *param_2,float *param_3)

{
  int iVar1;
  
  *param_3 = param_1 * 100.0;
  iVar1 = FUN_00921ea8();
  *param_2 = iVar1;
  *param_3 = *param_3 - (float)iVar1;
  return;
}


