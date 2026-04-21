// Original: addFaces
// Cleaned: addFaces
// Address: 0x0838DAC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::Bsp::addFaces(std::vector<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> > const&,
   std::vector<dice::ref2::geom::BspNode::Face, std::allocator<dice::ref2::geom::BspNode::Face> >
   const&) */

void __thiscall dice::ref2::geom::Bsp::addFaces(Bsp *this,vector *param_1,vector *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Face *pFVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  Face *pFVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *local_70;
  
  if (*(int *)(this + 8) == 0) {
    iVar14 = *(int *)(param_2 + 4) - *(int *)param_2 >> 5;
    *(int *)(this + 0x2c) = iVar14;
    pFVar8 = operator_new__(iVar14 << 5);
    pFVar12 = pFVar8;
    while (iVar14 = iVar14 + -1, iVar14 != -1) {
      *(undefined4 *)pFVar12 = 0;
      *(undefined4 *)(pFVar12 + 4) = 0;
      *(undefined4 *)(pFVar12 + 8) = 0;
      pFVar12 = pFVar12 + 0x20;
    }
    *(Face **)(this + 0x30) = pFVar8;
    uVar9 = allocateNewFaceList(this,*(int *)(this + 0x2c));
    *(undefined4 *)(this + 8) = uVar9;
    for (local_70 = *(undefined4 **)param_2; local_70 != *(undefined4 **)(param_2 + 4);
        local_70 = local_70 + 8) {
      *(undefined4 *)pFVar8 = *local_70;
      *(undefined4 *)(pFVar8 + 4) = local_70[1];
      *(undefined4 *)(pFVar8 + 8) = local_70[2];
      *(undefined4 *)(pFVar8 + 0xc) = local_70[3];
      iVar14 = local_70[4];
      *(int *)(pFVar8 + 0x10) = iVar14;
      *(undefined4 *)(pFVar8 + 0x14) = local_70[5];
      *(undefined4 *)(pFVar8 + 0x18) = local_70[6];
      *(undefined4 *)(pFVar8 + 0x1c) = local_70[7];
      pfVar13 = (float *)(iVar14 * 0x10 + *(int *)param_1);
      pfVar10 = (float *)(*(int *)(pFVar8 + 0x14) * 0x10 + *(int *)param_1);
      pfVar11 = (float *)(*(int *)(pFVar8 + 0x18) * 0x10 + *(int *)param_1);
      fVar4 = pfVar11[1] - pfVar10[1];
      fVar6 = pfVar11[2] - pfVar10[2];
      fVar3 = pfVar10[1] - pfVar13[1];
      fVar7 = pfVar10[2] - pfVar13[2];
      fVar1 = *pfVar11 - *pfVar10;
      fVar5 = fVar4 * fVar7 - fVar6 * fVar3;
      fVar2 = *pfVar10 - *pfVar13;
      *(float *)pFVar8 = fVar5;
      fVar6 = fVar2 * fVar6 - fVar7 * fVar1;
      *(float *)(pFVar8 + 4) = fVar6;
      fVar1 = fVar3 * fVar1 - fVar2 * fVar4;
      *(float *)(pFVar8 + 8) = fVar1;
      fVar1 = fVar1 * fVar1 + fVar6 * fVar6 + fVar5 * fVar5;
      if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar1)) {
          fVar1 = 1.0 / SQRT(fVar1);
          *(float *)pFVar8 = *(float *)pFVar8 * fVar1;
          *(float *)(pFVar8 + 4) = *(float *)(pFVar8 + 4) * fVar1;
          *(float *)(pFVar8 + 8) = fVar1 * *(float *)(pFVar8 + 8);
        }
        else {
          *(undefined4 *)pFVar8 = 0;
          *(undefined4 *)(pFVar8 + 4) = 0;
          *(undefined4 *)(pFVar8 + 8) = 0;
        }
      }
      *(undefined4 *)(pFVar8 + 0xc) = 0;
      BspNode::addFace((BspNode *)(this + 4),pFVar8);
      pFVar8 = pFVar8 + 0x20;
    }
  }
  return;
}

