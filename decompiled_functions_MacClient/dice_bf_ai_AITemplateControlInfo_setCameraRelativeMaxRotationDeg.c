/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setCameraRelativeMaxRotationDeg
 * Entry: 0066425c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setCameraRelativeMaxRotationDeg(dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AITemplateControlInfo::setCameraRelativeMaxRotationDeg
          (AITemplateControlInfo *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = -3.1415927;
  fVar2 = *(float *)param_1 * 0.017453292;
  if ((-3.1415927 <= fVar2) && (fVar1 = fVar2, 3.1415927 < fVar2)) {
    fVar1 = 3.1415927;
  }
  fVar2 = -3.1415927;
  fVar3 = *(float *)(param_1 + 4) * 0.017453292;
  *(float *)(this + 0x74) = fVar1;
  if ((-3.1415927 <= fVar3) && (fVar2 = fVar3, 3.1415927 < fVar3)) {
    fVar2 = 3.1415927;
  }
  fVar1 = -3.1415927;
  fVar3 = *(float *)(param_1 + 8) * 0.017453292;
  *(float *)(this + 0x78) = fVar2;
  if ((-3.1415927 <= fVar3) && (fVar1 = fVar3, 3.1415927 < fVar3)) {
    fVar1 = 3.1415927;
  }
  *(float *)(this + 0x7c) = fVar1;
  return;
}


