/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Random::getUniform
 * Entry: 008e0350
 * Naming: semantic
 */


/* dice::ref2::Random::getUniform(float, float) */

double __thiscall dice::ref2::Random::getUniform(Random *this,float param_1,float param_2)

{
  uint uVar3;
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = ((ulonglong)*(uint *)this & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)*(uint *)this >> 0x10) * 0x5e30;
  lVar1 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar4 = lVar1 - 0x7fffffff;
  if ((longlong)uVar4 < 0) {
    uVar4 = lVar1 - 0x100000000;
  }
  uVar5 = (uVar4 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  lVar1 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar2 = lVar1 + -0x7fffffff;
  if (lVar2 < 0) {
    lVar2 = lVar1 + -0x100000000;
  }
  *(int *)this = (int)lVar2;
  return (double)((param_2 - param_1) *
                  ((float)((double)CONCAT44(0x43300000,((int)lVar2 >> 7 | 1U) + 1 ^ 0x80000000) -
                          4503601774854144.0) / 16777216.0) + param_1);
}


