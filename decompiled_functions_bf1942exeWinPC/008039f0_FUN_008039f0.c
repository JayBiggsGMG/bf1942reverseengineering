// Function: FUN_008039f0
// Address: 008039f0


float10 __fastcall FUN_008039f0(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  FUN_00803c80();
  pfVar1 = *(float **)(param_1 + 8);
  fVar2 = (float10)FUN_00803bd0();
  return fVar2 * (float10)pfVar1[1] + (float10)*pfVar1;
}


