// Original: setMode
// Cleaned: setMode
// Address: 0x0853AE30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMoral::setMode() */

void __thiscall dice::bf::ai::BotMoral::setMode(BotMoral *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  ushort uVar5;
  uint uVar6;
  
  fVar4 = 0.0;
  uVar6 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar6 = uVar1 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
  }
  uVar3 = (uVar6 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar2 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar2;
  }
  uVar5 = 0;
  if (*(ushort *)(this + 0xc) != 0) {
    do {
      fVar4 = fVar4 + *(float *)(*(int *)(this + 8) + (uint)uVar5 * 4);
      if ((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 < fVar4) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(this + 0xc));
  }
  *(ushort *)(this + 0xe) = uVar5;
  return;
}

