/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo::BAPAMoveTo
 * Entry: 006e19ec
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo::BAPAMoveTo() */

void __thiscall dice::bf::ai::BAPAMoveTo::BAPAMoveTo(BAPAMoveTo *this)

{
  longlong lVar1;
  uint uVar3;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined **)this = &DAT_009726f4;
  uVar4 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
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
  ref2::Rand = (uint)lVar1;
  BAPAComponentSoldierPose::BAPAComponentSoldierPose
            ((BAPAComponentSoldierPose *)
             (double)(((float)((double)CONCAT44(0x43300000,
                                                ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                              4503601774854144.0) / 16777216.0) * 14.0 + 1.0),0,0x4024000000000000,
             (longlong)(int)this + 0x14,1,3,&ref2::Rand,2);
  *(undefined **)this = &DAT_00944570;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveTo_009445b4;
  *(float *)(this + 0x54) = 0.0;
  *(undefined4 *)(this + 0x60) = 0;
  *(float *)(this + 0x58) = 1.0;
  *(float *)(this + 0x5c) = 0.0;
  return;
}


