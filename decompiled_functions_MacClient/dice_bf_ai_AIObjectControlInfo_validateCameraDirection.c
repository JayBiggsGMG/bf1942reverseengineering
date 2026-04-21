/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::validateCameraDirection
 * Entry: 006594e8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::validateCameraDirection(dice::ref2::Vec3 const&) const */

undefined8 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirection(AIObjectControlInfo *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar3 = *(int *)(this + 8);
  getCameraBaseTransformation(this,(Mat4 *)&local_50);
  if ((*(float *)(iVar3 + 0x6c) != -3.1415927) || (*(float *)(iVar3 + 0x78) != 3.1415927)) {
    dVar5 = -1.0;
    dVar4 = (double)(local_38 * *(float *)(param_1 + 8) +
                    local_40 * *(float *)param_1 + local_3c * *(float *)(param_1 + 4));
    if ((-1.0 <= dVar4) && (dVar5 = dVar4, 1.0 < dVar4)) {
      dVar5 = 1.0;
    }
    dVar4 = 1.0;
    if ((dVar5 <= 1.0) && (dVar4 = dVar5, dVar5 < -1.0)) {
      dVar4 = -1.0;
    }
    dVar5 = (double)_asin(dVar4);
    if ((-(float)dVar5 < *(float *)(iVar3 + 0x6c)) || (*(float *)(iVar3 + 0x78) < -(float)dVar5)) {
      return 0;
    }
  }
  if ((*(float *)(iVar3 + 0x68) != -3.1415927) || (*(float *)(iVar3 + 0x74) != 3.1415927)) {
    dVar5 = -1.0;
    dVar4 = (double)(local_48 * *(float *)(param_1 + 8) +
                    local_50 * *(float *)param_1 + local_4c * *(float *)(param_1 + 4));
    if ((-1.0 <= dVar4) && (dVar5 = dVar4, 1.0 < dVar4)) {
      dVar5 = 1.0;
    }
    dVar4 = 1.0;
    if ((dVar5 <= 1.0) && (dVar4 = dVar5, dVar5 < -1.0)) {
      dVar4 = -1.0;
    }
    dVar5 = (double)_asin(dVar4);
    fVar1 = (float)dVar5;
    fVar2 = 0.0;
    if (local_28 * *(float *)(param_1 + 8) +
        local_30 * *(float *)param_1 + local_2c * *(float *)(param_1 + 4) < 0.0) {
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
  return 1;
}


