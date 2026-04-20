// Original: getCameraRelativeRotation
// Cleaned: getCameraRelativeRotation
// Address: 0x085DB6F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectControlInfo::getCameraRelativeRotation(dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraRelativeRotation
          (AIObjectControlInfo *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  BaseMatrix4 *pBVar3;
  BaseMatrix4 *pBVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  BaseMatrix4<float> local_9c [64];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  pBVar3 = (BaseMatrix4 *)(*(int *)(this + 8) + 0xc0);
  pBVar4 = (BaseMatrix4 *)(**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4));
  ref2::BaseMatrix4<float>::mult(local_9c,pBVar4,pBVar3);
  getCameraBaseTransformation(this,(Mat4 *)&local_5c);
  iVar5 = getCameraTransformation(this);
  fVar1 = 1.0;
  fVar2 = *(float *)(iVar5 + 0x28) * local_54 +
          *(float *)(iVar5 + 0x24) * local_58 + *(float *)(iVar5 + 0x20) * local_5c;
  fVar7 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar2) && (fVar7 = fVar2, 1.0 < fVar2)) {
    fVar7 = fVar1;
  }
  if ((fVar7 <= 1.0) && (fVar1 = fVar7, fVar7 < _DAT_086648ec)) {
    fVar1 = _DAT_086648ec;
  }
  fVar6 = asinf(fVar1);
  *(float *)param_1 = fVar6;
  fVar2 = _DAT_086648ec;
  fVar7 = *(float *)(iVar5 + 0x20);
  fVar1 = 0.0;
  if (*(float *)(iVar5 + 0x28) * local_34 + *(float *)(iVar5 + 0x24) * local_38 + local_3c * fVar7 <
      0.0) {
    if (fVar6 <= 0.0) {
      if (fVar6 < 0.0) {
        fVar1 = _DAT_086648ec;
      }
    }
    else {
      fVar1 = 1.0;
    }
    *(float *)param_1 = fVar1 * _DAT_08678f0c - fVar6;
    fVar7 = *(float *)(iVar5 + 0x20);
  }
  fVar6 = 1.0;
  fVar7 = *(float *)(iVar5 + 0x28) * local_44 +
          *(float *)(iVar5 + 0x24) * local_48 + local_4c * fVar7;
  fVar1 = fVar2;
  if ((fVar2 <= fVar7) && (fVar1 = fVar7, 1.0 < fVar7)) {
    fVar1 = fVar6;
  }
  if ((fVar1 <= 1.0) && (fVar6 = fVar1, fVar1 < fVar2)) {
    fVar6 = fVar2;
  }
  fVar7 = asinf(fVar6);
  *(float *)(param_1 + 4) = -fVar7;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

