// Original: setSwayPeriodSeconds
// Cleaned: setSwayPeriodSeconds
// Address: 0x083BF8E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SwayerTemplate::setSwayPeriodSeconds(float) */

void __thiscall
dice::ref2::geom::SwayerTemplate::setSwayPeriodSeconds(SwayerTemplate *this,float param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *(float *)(this + 0x10) = param_1;
  uVar4 = (Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar4 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar4 = uVar1 + 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = uVar1;
  }
  uVar3 = (uVar4 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  Rand = iVar2 + -0x7fffffff;
  if ((int)Rand < 0) {
    Rand = iVar2;
  }
  *(float *)(this + 8) =
       (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10 * param_1 * _DAT_086648e8;
  return;
}

