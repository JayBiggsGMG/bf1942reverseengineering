// Function: FUN_00803a70
// Address: 00803a70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00803a70(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  fVar2 = (float10)_CIpow();
  return ((float10)_DAT_008d1a60 - fVar2) * (float10)*(float *)(iVar1 + 0xc);
}


