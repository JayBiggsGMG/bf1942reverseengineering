// Function: FUN_00467740
// Address: 00467740


unkbyte10 FUN_00467740(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  unkbyte10 Var3;
  
  fVar1 = ROUND((float10)1.4426950408889634 * (float10)param_1);
  fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)param_1 - fVar1);
  Var3 = fscale((float10)1 + fVar2,fVar1);
  return Var3;
}


