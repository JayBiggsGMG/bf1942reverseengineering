/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Swayer::Swayer
 * Entry: 0032ae70
 * Naming: semantic
 */


/* dice::ref2::geom::Swayer::Swayer() */

void __thiscall dice::ref2::geom::Swayer::Swayer(Swayer *this)

{
  longlong lVar1;
  uint uVar3;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  
  *(undefined ***)this = &PTR__Swayer_00921574;
  m_swayMatrix._4_4_ = 0.0;
  uVar5 = ((ulonglong)Rand & 0xffff) * 0x5e30;
  m_swayMatrix._0_4_ = 1.0;
  DAT_009c7200._0_4_ = 0.0;
  DAT_009c7200._4_4_ = 0.0;
  DAT_009c7208._0_4_ = 0.0;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  DAT_009c7208._4_4_ = 1.0;
  DAT_009c7210._0_4_ = 0.0;
  DAT_009c7210._4_4_ = 0.0;
  lVar2 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar5 = lVar2 - 0x7fffffff;
  DAT_009c7218._0_4_ = 0.0;
  DAT_009c7218._4_4_ = 0.0;
  DAT_009c7220._0_4_ = 1.0;
  DAT_009c7220._4_4_ = 0.0;
  DAT_009c7228._0_4_ = 0.0;
  DAT_009c7228._4_4_ = 0.0;
  DAT_009c7230._0_4_ = 0.0;
  DAT_009c7230._4_4_ = 1.0;
  if ((longlong)uVar5 < 0) {
    uVar5 = lVar2 - 0x100000000;
  }
  uVar4 = (uVar5 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  lVar2 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar1 = lVar2 + -0x7fffffff;
  if (lVar1 < 0) {
    lVar1 = lVar2 + -0x100000000;
  }
  Rand = (uint)lVar1;
  *(float *)(this + 4) =
       ((float)((double)CONCAT44(0x43300000,((int)Rand >> 7 | 1U) + 1 ^ 0x80000000) -
               4503601774854144.0) / 16777216.0) * 6.2831855;
  uVar5 = ((ulonglong)Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  lVar2 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar5 = lVar2 - 0x7fffffff;
  if ((longlong)uVar5 < 0) {
    uVar5 = lVar2 - 0x100000000;
  }
  uVar4 = (uVar5 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  lVar2 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar1 = lVar2 + -0x7fffffff;
  if (lVar1 < 0) {
    lVar1 = lVar2 + -0x100000000;
  }
  Rand = (uint)lVar1;
  *(float *)(this + 8) =
       ((float)((double)CONCAT44(0x43300000,((int)Rand >> 7 | 1U) + 1 ^ 0x80000000) -
               4503601774854144.0) / 16777216.0) * 6.2831855;
  uVar5 = ((ulonglong)Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
  lVar2 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar5 = lVar2 - 0x7fffffff;
  if ((longlong)uVar5 < 0) {
    uVar5 = lVar2 - 0x100000000;
  }
  uVar4 = (uVar5 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  lVar2 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar1 = lVar2 + -0x7fffffff;
  if (lVar1 < 0) {
    lVar1 = lVar2 + -0x100000000;
  }
  Rand = (uint)lVar1;
  *(float *)(this + 0xc) =
       ((float)((double)CONCAT44(0x43300000,((int)Rand >> 7 | 1U) + 1 ^ 0x80000000) -
               4503601774854144.0) / 16777216.0) * 0.4 + 1.0;
  return;
}


