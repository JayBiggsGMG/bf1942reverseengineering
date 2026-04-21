/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphD3D::addSamples
 * Entry: 0024bb24
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphD3D::addSamples(float*) */

void __thiscall
dice::ref2::rend::SimpleBlockGraphD3D::addSamples(SimpleBlockGraphD3D *this,float *param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  
  SimpleBlockGraphBase::addSamples((SimpleBlockGraphBase *)this,param_1);
  uVar2 = *(uint *)(this + 0x10);
  uVar3 = *(uint *)(this + 4);
  fVar5 = (float)((double)CONCAT44(0x43300000,uVar2 - *(int *)(this + 8) ^ 0x80000000) -
                 4503601774854144.0) / (*(float *)(this + 0x28) - *(float *)(this + 0x24));
  if (*(short *)(this + 0x2c) == 0) {
    sVar7 = *(short *)(this + 0x20);
  }
  else {
    sVar7 = *(short *)(this + 0x2c) / *(short *)(this + 0x22);
  }
  fVar1 = 0.0;
  sVar7 = *(short *)(this + 0x22) * 2 * (sVar7 + -1);
  iVar8 = 0;
  for (iVar10 = 0; iVar10 < *(short *)(this + 0x22); iVar10 = iVar10 + 1) {
    iVar9 = *(int *)(this + 0x30) + sVar7 * 0x14;
    sVar11 = sVar7 + 1;
    *(float *)(*(int *)(this + 0x30) + sVar7 * 0x14) =
         (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    if (*(float *)(this + 0x24) <= fVar1) {
      if (fVar1 <= *(float *)(this + 0x28)) {
        *(float *)(iVar9 + 4) =
             -(fVar5 * (fVar1 - *(float *)(this + 0x24)) -
              (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0));
      }
      else {
        *(float *)(iVar9 + 4) =
             (float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) -
                    4503601774854144.0);
      }
    }
    else {
      *(float *)(iVar9 + 4) =
           (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
    }
    *(float *)(iVar9 + 8) = 0.1;
    *(float *)(iVar9 + 0xc) = 1.0;
    sVar7 = sVar7 + 2;
    *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(*(int *)(this + 0x14) + iVar8);
    fVar1 = fVar1 + *param_1;
    pfVar4 = (float *)(*(int *)(this + 0x30) + sVar11 * 0x14);
    *pfVar4 = (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    if (*(float *)(this + 0x24) <= fVar1) {
      if (fVar1 <= *(float *)(this + 0x28)) {
        pfVar4[1] = -(fVar5 * (fVar1 - *(float *)(this + 0x24)) -
                     (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0));
      }
      else {
        pfVar4[1] = (float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) -
                           4503601774854144.0);
      }
    }
    else {
      pfVar4[1] = (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
    }
    pfVar4[2] = 0.1;
    param_1 = param_1 + 1;
    pfVar4[3] = 1.0;
    pfVar6 = (float *)(*(int *)(this + 0x14) + iVar8);
    iVar8 = iVar8 + 4;
    pfVar4[4] = *pfVar6;
  }
  return;
}


