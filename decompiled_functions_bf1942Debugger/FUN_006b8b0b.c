/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8b0b
 * Entry: 006b8b0b
 * Naming: address-based
 */


void FUN_006b8b0b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  iVar3 = FUN_00921ea8();
  *in_ECX = (float)iVar1 * 0.001;
  in_ECX[1] = (float)((float10)iVar2 * extraout_ST0);
  in_ECX[2] = (float)((float10)iVar3 * extraout_ST0_00);
  return;
}


