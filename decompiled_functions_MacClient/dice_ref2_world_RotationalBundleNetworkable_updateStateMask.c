/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::updateStateMask
 * Entry: 000754a8
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::updateStateMask
          (RotationalBundleNetworkable *this,uint *param_1)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar5 = *(int *)(this + 0x28);
    uVar3 = iVar5 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar3;
    iVar4 = uVar3 * 0x2c;
    iVar6 = *(int *)(this + 0x3c);
    iVar5 = iVar5 * 0x2c;
    uVar2 = *(undefined4 *)(iVar6 + 0x110);
    iVar7 = *(int *)(this + 0x50) + iVar4;
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x10c);
    *(undefined4 *)(iVar7 + 0x14) = uVar2;
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar6 + 0x114);
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 0x10) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 0x10)) {
      *param_1 = *param_1 | 1;
      iVar6 = *(int *)(this + 0x50) + iVar4;
      fVar1 = *(float *)(iVar6 + 0x10);
      if (fVar1 <= 180.0) {
        if (fVar1 < -180.0) {
          *(float *)(iVar6 + 0x10) =
               (float)((double)CONCAT44(0x43300000,(int)(-fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 + fVar1;
        }
      }
      else {
        *(float *)(iVar6 + 0x10) =
             -((float)((double)CONCAT44(0x43300000,(int)(fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 - fVar1);
      }
    }
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 0x14) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 0x14)) {
      *param_1 = *param_1 | 2;
      iVar6 = *(int *)(this + 0x50) + iVar4;
      fVar1 = *(float *)(iVar6 + 0x14);
      if (fVar1 <= 180.0) {
        if (fVar1 < -180.0) {
          *(float *)(iVar6 + 0x14) =
               (float)((double)CONCAT44(0x43300000,(int)(-fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 + fVar1;
        }
      }
      else {
        *(float *)(iVar6 + 0x14) =
             -((float)((double)CONCAT44(0x43300000,(int)(fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 - fVar1);
      }
    }
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 0x18) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 0x18)) {
      *param_1 = *param_1 | 4;
      iVar6 = *(int *)(this + 0x50) + iVar4;
      fVar1 = *(float *)(iVar6 + 0x18);
      if (fVar1 <= 180.0) {
        if (fVar1 < -180.0) {
          *(float *)(iVar6 + 0x18) =
               (float)((double)CONCAT44(0x43300000,(int)(-fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 + fVar1;
        }
      }
      else {
        *(float *)(iVar6 + 0x18) =
             -((float)((double)CONCAT44(0x43300000,(int)(fVar1 / 180.0) ^ 0x80000000) -
                      4503601774854144.0) * 180.0 - fVar1);
      }
    }
    iVar6 = *(int *)(this + 0x3c);
    uVar2 = *(undefined4 *)(iVar6 + 0x11c);
    iVar7 = *(int *)(this + 0x50) + iVar4;
    *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar6 + 0x118);
    *(undefined4 *)(iVar7 + 8) = uVar2;
    *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0x120);
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 4) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 4)) {
      *param_1 = *param_1 | 8;
    }
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 8) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 8)) {
      *param_1 = *param_1 | 0x10;
    }
    if (*(float *)(*(int *)(this + 0x50) + iVar4 + 0xc) !=
        *(float *)(*(int *)(this + 0x50) + iVar5 + 0xc)) {
      *param_1 = *param_1 | 0x20;
    }
    *(undefined4 *)(*(int *)(this + 0x50) + iVar4 + 0x1c) =
         *(undefined4 *)(*(int *)(this + 0x3c) + 0x134);
    if (*(float *)(*(int *)(this + 0x50) + 0x1c + iVar4) !=
        *(float *)(*(int *)(this + 0x50) + 0x1c + iVar5)) {
      *param_1 = *param_1 | 0x40;
    }
  }
  return;
}


