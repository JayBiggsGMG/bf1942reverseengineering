/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseQuaternion<float>::fromMat
 * Entry: 00884130
 * Naming: semantic
 */


/* dice::ref2::BaseQuaternion<float>::fromMat(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseQuaternion<float>::fromMat(BaseQuaternion<float> *this,BaseMatrix4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  
  fVar1 = *(float *)(param_1 + 0x28) + *(float *)param_1 + *(float *)(param_1 + 0x14);
  if (fVar1 <= 0.0) {
    bVar14 = *(float *)param_1 < *(float *)(param_1 + 0x14);
    uVar12 = (uint)bVar14;
    if (*(float *)(param_1 + (uint)bVar14 * 4 + (uint)bVar14 * 0x10) < *(float *)(param_1 + 0x28)) {
      uVar12 = 2;
    }
    iVar13 = uVar12 * 4;
    iVar7 = *(int *)(&fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar13);
    iVar9 = iVar7 * 4;
    iVar8 = *(int *)(&fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar9);
    iVar10 = iVar8 * 4;
    dVar15 = (double)_sqrt((double)((*(float *)(param_1 + uVar12 * 0x14) -
                                    (*(float *)(param_1 + iVar7 * 0x14) +
                                    *(float *)(param_1 + iVar8 * 0x14))) + 1.0));
    fVar1 = *(float *)(param_1 + iVar9 + iVar8 * 0x10);
    fVar11 = 0.5 / (float)dVar15;
    fVar2 = *(float *)(param_1 + iVar10 + iVar7 * 0x10);
    fVar3 = *(float *)(param_1 + iVar13 + iVar7 * 0x10);
    fVar4 = *(float *)(param_1 + iVar9 + uVar12 * 0x10);
    fVar5 = *(float *)(param_1 + iVar13 + iVar8 * 0x10);
    fVar6 = *(float *)(param_1 + iVar10 + uVar12 * 0x10);
    *(float *)(this + iVar13) = (float)dVar15 * 0.5;
    *(float *)(this + 0xc) = fVar11 * (fVar1 - fVar2);
    *(float *)(this + iVar9) = fVar11 * (fVar3 + fVar4);
    *(float *)(this + iVar10) = fVar11 * (fVar5 + fVar6);
  }
  else {
    dVar15 = (double)_sqrt((double)(fVar1 + 1.0));
    fVar1 = *(float *)(param_1 + 0x24);
    fVar11 = 0.5 / (float)dVar15;
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 8);
    fVar4 = *(float *)(param_1 + 0x20);
    fVar5 = *(float *)(param_1 + 0x10);
    fVar6 = *(float *)(param_1 + 4);
    *(float *)(this + 0xc) = (float)dVar15 * 0.5;
    *(float *)this = fVar11 * (fVar1 - fVar2);
    *(float *)(this + 4) = fVar11 * (fVar3 - fVar4);
    *(float *)(this + 8) = fVar11 * (fVar5 - fVar6);
  }
  return;
}


