/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAComponentSoldierPose::BAPAComponentSoldierPose
 * Entry: 006e05dc
 * Naming: semantic
 */


/* dice::bf::ai::BAPAComponentSoldierPose::BAPAComponentSoldierPose(dice::bf::ai::SoldierPose,
   dice::bf::ai::SoldierPose, float, dice::bf::ai::SoldierPose, float, float) */

void __thiscall
dice::bf::ai::BAPAComponentSoldierPose::BAPAComponentSoldierPose
          (double param_1,double param_2,double param_3,BAPAComponentSoldierPose *this,
          undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  longlong lVar1;
  uint uVar3;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  double dVar6;
  
  *(undefined ***)this = &PTR__BAPAComponentSoldierPose_00944460;
  *(undefined4 *)(this + 4) = param_5;
  *(undefined4 *)(this + 8) = param_6;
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
  dVar6 = -1.0;
  *(float *)(this + 0xc) =
       (float)((double)(float)(param_1 * 5.0) *
               (double)((float)((double)CONCAT44(0x43300000,
                                                 ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                               4503601774854144.0) / 16777216.0) + param_1);
  *(undefined4 *)(this + 0x10) = param_8;
  *(undefined4 *)(this + 0x14) = param_5;
  if ((-1.0 <= param_2) && (dVar6 = param_2, 1.0 < param_2)) {
    dVar6 = 1.0;
  }
  *(float *)(this + 0x18) = (float)dVar6;
  *(float *)(this + 0x1c) = (float)param_3;
  *(float *)(this + 0x20) = -3.4028235e+38;
  return;
}


