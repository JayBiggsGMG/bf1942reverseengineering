/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e9bc
 * Entry: 0088e9bc
 * Naming: address-based
 */


bool FUN_0088e9bc(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_00830eb0(*in_ECX);
  fVar2 = (float10)FUN_00830eb0(*in_ECX);
  return fVar2 < (float10)(float)fVar1;
}


