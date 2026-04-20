/*
 * Program: BF1942_r.exe
 * Function: FUN_00735652
 * Entry: 00735652
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0073566e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00735652(void)

{
  float fVar1;
  float fVar2;
  float *in_EAX;
  uint *in_ECX;
  
  fVar2 = (float)(*in_ECX & 0xff) * _DAT_00bfe608;
  fVar1 = (float)*(byte *)((int)in_ECX + 1) * _DAT_00bfe608;
  *in_EAX = (float)*(byte *)((int)in_ECX + 2) * _DAT_00bfe608 - 0.5;
  in_EAX[1] = fVar1 - 0.5;
  in_EAX[2] = fVar2 - 0.5;
  return;
}


