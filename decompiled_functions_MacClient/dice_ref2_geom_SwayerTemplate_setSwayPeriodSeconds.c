/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SwayerTemplate::setSwayPeriodSeconds
 * Entry: 0032accc
 * Naming: semantic
 */


/* dice::ref2::geom::SwayerTemplate::setSwayPeriodSeconds(float) */

void __thiscall
dice::ref2::geom::SwayerTemplate::setSwayPeriodSeconds(SwayerTemplate *this,float param_1)

{
  longlong lVar1;
  uint uVar3;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  
  *(float *)(this + 0x10) = param_1;
  uVar4 = ((ulonglong)Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  lVar2 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar4 = lVar2 - 0x7fffffff;
  if ((longlong)uVar4 < 0) {
    uVar4 = lVar2 - 0x100000000;
  }
  uVar5 = (uVar4 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  lVar2 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar1 = lVar2 + -0x7fffffff;
  if (lVar1 < 0) {
    lVar1 = lVar2 + -0x100000000;
  }
  Rand = (uint)lVar1;
  *(float *)(this + 8) =
       *(float *)(this + 0x10) * 0.5 *
       ((float)((double)CONCAT44(0x43300000,((int)Rand >> 7 | 1U) + 1 ^ 0x80000000) -
               4503601774854144.0) / 16777216.0);
  return;
}


