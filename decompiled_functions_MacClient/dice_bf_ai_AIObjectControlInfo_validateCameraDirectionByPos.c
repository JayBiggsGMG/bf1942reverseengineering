/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::validateCameraDirectionByPos
 * Entry: 0065917c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::validateCameraDirectionByPos(dice::ref2::Pos3 const&) const */

undefined8 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirectionByPos
          (AIObjectControlInfo *this,Pos3 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_80;
  float local_7c;
  float local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  
  iVar3 = *(int *)(this + 8);
  getCameraBaseTransformation(this,(Mat4 *)&local_68);
  local_7c = *(float *)(param_1 + 4) - local_34;
  local_80 = *(float *)param_1 - local_38;
  local_78 = *(float *)(param_1 + 8) - local_30;
  dVar7 = (double)(local_78 * local_78 + local_80 * local_80 + local_7c * local_7c);
  dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar6) {
    dVar6 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_sqrt(dVar7);
      iVar4 = 0;
      fVar1 = 1.0 / (float)dVar6;
      local_80 = local_80 * fVar1;
      local_7c = local_7c * fVar1;
      local_78 = local_78 * fVar1;
    }
    else {
      iVar4 = -0x4e21;
      local_80 = 0.0;
      local_7c = 0.0;
      local_78 = 0.0;
    }
  }
  else {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    if ((*(float *)(iVar3 + 0x6c) != -3.1415927) || (*(float *)(iVar3 + 0x78) != 3.1415927)) {
      dVar6 = -1.0;
      dVar7 = (double)(local_50 * local_78 + local_58 * local_80 + local_54 * local_7c);
      if ((-1.0 <= dVar7) && (dVar6 = dVar7, 1.0 < dVar7)) {
        dVar6 = 1.0;
      }
      dVar7 = 1.0;
      if ((dVar6 <= 1.0) && (dVar7 = dVar6, dVar6 < -1.0)) {
        dVar7 = -1.0;
      }
      dVar6 = (double)_asin(dVar7);
      if ((-(float)dVar6 < *(float *)(iVar3 + 0x6c)) || (*(float *)(iVar3 + 0x78) < -(float)dVar6))
      {
        return 0;
      }
    }
    if ((*(float *)(iVar3 + 0x68) != -3.1415927) || (*(float *)(iVar3 + 0x74) != 3.1415927)) {
      dVar8 = (double)local_7c;
      dVar9 = (double)local_78;
      dVar6 = -1.0;
      dVar7 = (double)(float)((double)local_60 * dVar9 +
                             (double)(local_68 * local_80 + (float)((double)local_64 * dVar8)));
      if ((-1.0 <= dVar7) && (dVar6 = dVar7, 1.0 < dVar7)) {
        dVar6 = 1.0;
      }
      dVar7 = 1.0;
      if ((dVar6 <= 1.0) && (dVar7 = dVar6, dVar6 < -1.0)) {
        dVar7 = -1.0;
      }
      dVar6 = (double)_asin(dVar7);
      fVar1 = (float)dVar6;
      fVar2 = 0.0;
      if ((float)((double)local_40 * dVar9 +
                 (double)(local_48 * local_80 + (float)((double)local_44 * dVar8))) < 0.0) {
        if (fVar1 <= 0.0) {
          if (fVar1 < 0.0) {
            fVar2 = -1.0;
          }
        }
        else {
          fVar2 = 1.0;
        }
        fVar1 = fVar2 * 3.1415927 - fVar1;
      }
      if ((fVar1 < *(float *)(iVar3 + 0x68)) || (*(float *)(iVar3 + 0x74) < fVar1)) {
        return 0;
      }
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


