/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoral::setMode
 * Entry: 007068c4
 * Naming: semantic
 */


/* dice::bf::ai::BotMoral::setMode() */

void __thiscall dice::bf::ai::BotMoral::setMode(BotMoral *this)

{
  float fVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar5;
  longlong lVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  
  fVar1 = 0.0;
  uVar6 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  uVar5 = ((int)uVar6 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  lVar4 = (uVar6 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 + (longlong)((int)uVar5 >> 0xf);
  uVar6 = lVar4 - 0x7fffffff;
  if ((longlong)uVar6 < 0) {
    uVar6 = lVar4 - 0x100000000;
  }
  uVar7 = (uVar6 & 0xffff) * 0x661f;
  uVar5 = ((int)uVar7 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  lVar4 = (uVar7 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 + (longlong)((int)uVar5 >> 0xf);
  lVar2 = lVar4 + -0x7fffffff;
  if (lVar2 < 0) {
    lVar2 = lVar4 + -0x100000000;
  }
  ref2::Rand = (uint)lVar2;
  uVar6 = (ulonglong)*(ushort *)(this + 0xc);
  uVar3 = 0;
  while ((uVar6 != 0 &&
         (fVar1 = fVar1 + *(float *)(*(int *)(this + 8) + (uint)uVar3 * 4),
         fVar1 <= (float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000)
                         - 4503601774854144.0) / 16777216.0))) {
    uVar3 = uVar3 + 1;
    uVar6 = uVar6 - 1;
  }
  *(ushort *)(this + 0xe) = uVar3;
  return;
}


