/*
 * Program: BF1942_r.exe
 * Function: FUN_005b91fb
 * Entry: 005b91fb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005b91fb(void)

{
  double dVar1;
  int in_ECX;
  float10 fVar2;
  
  dVar1 = _DAT_00c4d080;
  fVar2 = (float10)FUN_0056894c(&DAT_00bfe358);
  return fVar2 - ((float10)dVar1 - (float10)*(float *)(in_ECX + 0x13c));
}


