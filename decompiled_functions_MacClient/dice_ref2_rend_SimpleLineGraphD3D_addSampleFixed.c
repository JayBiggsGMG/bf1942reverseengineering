/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::addSampleFixed
 * Entry: 0024caa4
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::addSampleFixed(float) */

void __thiscall
dice::ref2::rend::SimpleLineGraphD3D::addSampleFixed(SimpleLineGraphD3D *this,float param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = *(uint *)(this + 0x14);
  iVar5 = *(int *)(this + 0xc);
  sVar3 = *(short *)(this + 0x42);
  fVar1 = *(float *)(this + 0x3c);
  fVar2 = *(float *)(this + 0x38);
  if (sVar3 == 0) {
    sVar3 = *(short *)(this + 0x2c);
  }
  iVar6 = (short)(sVar3 + -1) * 0x14;
  iVar7 = *(int *)(this + 0x50) + iVar6;
  *(float *)(*(int *)(this + 0x50) + iVar6) =
       (float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) - 4503601774854144.0);
  if (*(float *)(this + 0x38) <= param_1) {
    if (param_1 <= *(float *)(this + 0x3c)) {
      *(float *)(iVar7 + 4) =
           -(((float)((double)CONCAT44(0x43300000,uVar4 - iVar5 ^ 0x80000000) - 4503601774854144.0)
             / (fVar1 - fVar2)) * (param_1 - *(float *)(this + 0x38)) -
            (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0));
    }
    else {
      *(float *)(iVar7 + 4) =
           (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0xc) ^ 0x80000000) -
                  4503601774854144.0);
    }
  }
  else {
    *(float *)(iVar7 + 4) =
         (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  }
  *(float *)(iVar7 + 8) = 0.1;
  *(float *)(iVar7 + 0xc) = 1.0;
  if (this[0x40] == (SimpleLineGraphD3D)0x0) {
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(this + 0x18);
  }
  else if (*(float *)(this + 0x30) <= param_1) {
    if (param_1 <= *(float *)(this + 0x34)) {
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(this + 0x18);
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(this + 0x20);
    }
  }
  else {
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(this + 0x1c);
  }
  return;
}


