// Original: BAPAMoveToDirectionDirect
// Cleaned: BAPAMoveToDirectionDirect
// Address: 0x0854A600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveToDirectionDirect::BAPAMoveToDirectionDirect(dice::bf::ai::Bot*,
   dice::ref2::Pos3&, dice::ref2::Vec3&, float, float, dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToDirectionDirect::BAPAMoveToDirectionDirect
          (BAPAMoveToDirectionDirect *this,Bot *param_1,Pos3 *param_2,Vec3 *param_3,float param_4,
          float param_5,BAPCondition *param_6,BAPCondition *param_7,ulonglong param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  BAPAMoveToDirection::BAPAMoveToDirection((BAPAMoveToDirection *)this);
  *(undefined ***)this = &PTR_execute_0870bc08;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirectionDirect_0870bc4c;
  *(undefined4 *)(this + 0x74) = 0;
  *(BAPCondition **)(this + 0x5c) = param_6;
  *(BAPAMoveToDirectionDirect **)(param_6 + 4) = this;
  *(int *)(this + 0x10) = param_9;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x44) = param_4;
  *(float *)(this + 0x48) = param_5;
  *(BAPCondition **)(this + 0x58) = param_7;
  *(BAPAMoveToDirectionDirect **)(param_7 + 4) = this;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x6c] = (BAPAMoveToDirectionDirect)0x1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_3 + 8);
  fVar1 = *(float *)(this + 0x50);
  fVar2 = *(float *)(this + 0x54);
  fVar3 = fVar2 * fVar2 + *(float *)(this + 0x4c) * *(float *)(this + 0x4c) + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar3)) {
      fVar3 = 1.0 / SQRT(fVar3);
      *(float *)(this + 0x50) = fVar1 * fVar3;
      *(float *)(this + 0x4c) = *(float *)(this + 0x4c) * fVar3;
      *(float *)(this + 0x54) = fVar2 * fVar3;
    }
    else {
      *(undefined4 *)(this + 0x4c) = 0;
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x50) = 0;
    }
  }
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)(this + 0x70));
  *(ulonglong *)(this + 8) = param_8;
  return;
}

