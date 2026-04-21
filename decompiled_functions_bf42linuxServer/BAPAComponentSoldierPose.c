// Original: BAPAComponentSoldierPose
// Cleaned: BAPAComponentSoldierPose
// Address: 0x08545C00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAComponentSoldierPose::BAPAComponentSoldierPose(dice::bf::ai::SoldierPose,
   dice::bf::ai::SoldierPose, float, dice::bf::ai::SoldierPose, float, float) */

float __thiscall
dice::bf::ai::BAPAComponentSoldierPose::BAPAComponentSoldierPose
          (BAPAComponentSoldierPose *this,undefined4 param_2,undefined4 param_3,float param_4,
          undefined4 param_5,float param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  float local_14;
  
  *(undefined4 *)(this + 4) = param_2;
  *(undefined ***)this = &PTR__BAPAComponentSoldierPose_0870b628;
  *(undefined4 *)(this + 8) = param_3;
  fVar3 = param_4 * _DAT_08679588;
  uVar5 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar6 = ((int)uVar5 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar6 = ((int)uVar6 >> 0xf) + (uVar5 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
  uVar5 = uVar6 + 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = uVar6;
  }
  uVar2 = (uVar5 & 0xffff) * 0x661f;
  uVar6 = ((int)uVar2 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  iVar1 = ((int)uVar6 >> 0xf) + (uVar2 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
  ref2::Rand = iVar1 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar1;
  }
  uVar6 = (int)ref2::Rand >> 7;
  *(undefined4 *)(this + 0x10) = param_5;
  fVar4 = (float)(int)((uVar6 | 1) + 1) * _DAT_08678f10;
  *(undefined4 *)(this + 0x14) = param_2;
  local_14 = _DAT_086648ec;
  bVar7 = _DAT_086648ec <= param_6;
  *(float *)(this + 0xc) = param_4 + fVar4 * fVar3;
  if (bVar7) {
    if (param_6 <= 1.0) {
      local_14 = param_6;
    }
    else {
      local_14 = 1.0;
    }
  }
  else {
  }
  *(float *)(this + 0x18) = local_14;
  *(undefined4 *)(this + 0x1c) = param_7;
  *(undefined4 *)(this + 0x20) = 0xff7fffff;
  return local_14;
}

