/*
 * Program: BF1942_r.exe
 * Function: FUN_008e35bb
 * Entry: 008e35bb
 * Naming: address-based
 */


float10 FUN_008e35bb(void)

{
  double dVar1;
  double dVar2;
  int in_ECX;
  float10 fVar3;
  
  dVar1 = *(double *)(in_ECX + 0x10);
  dVar2 = *(double *)(in_ECX + 8);
  fVar3 = (float10)FUN_00602944();
  return (float10)(dVar1 + dVar2) - fVar3;
}


