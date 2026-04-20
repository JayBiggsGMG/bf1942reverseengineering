/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::validateCameraDirectionPitch
 * Entry: 006598b0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::validateCameraDirectionPitch(dice::ref2::Vec3 const&) const */

undefined8 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirectionPitch
          (AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  Mat4 aMStack_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  
  iVar1 = *(int *)(this + 8);
  getCameraBaseTransformation(this,aMStack_50);
  if ((*(float *)(iVar1 + 0x6c) != -3.1415927) || (*(float *)(iVar1 + 0x78) != 3.1415927)) {
    dVar3 = -1.0;
    dVar2 = (double)(local_38 * *(float *)(param_1 + 8) +
                    local_40 * *(float *)param_1 + local_3c * *(float *)(param_1 + 4));
    if ((-1.0 <= dVar2) && (dVar3 = dVar2, 1.0 < dVar2)) {
      dVar3 = 1.0;
    }
    dVar2 = 1.0;
    if ((dVar3 <= 1.0) && (dVar2 = dVar3, dVar3 < -1.0)) {
      dVar2 = -1.0;
    }
    dVar3 = (double)_asin(dVar2);
    if ((-(float)dVar3 < *(float *)(iVar1 + 0x6c)) || (*(float *)(iVar1 + 0x78) < -(float)dVar3)) {
      return 0;
    }
  }
  return 1;
}


