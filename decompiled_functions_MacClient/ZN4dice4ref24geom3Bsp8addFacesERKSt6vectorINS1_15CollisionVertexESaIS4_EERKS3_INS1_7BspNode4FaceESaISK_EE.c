/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom3Bsp8addFacesERKSt6vectorINS1_15CollisionVertexESaIS4_EERKS3_INS1_7BspNode4FaceESaISK_EE
 * Entry: 002fe934
 * Naming: semantic
 */


void __ZN4dice4ref24geom3Bsp8addFacesERKSt6vectorINS1_15CollisionVertexESaIS4_EERKS3_INS1_7BspNode4FaceESaISK_EE
               (undefined8 param_1,int *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  Bsp *this;
  Face *pFVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  this = (Bsp *)FUN_007a44cc();
  if (*(int *)(this + 8) == 0) {
    iVar2 = param_3[1];
    *(int *)(this + 0x2c) = iVar2;
    pFVar11 = (Face *)___cxa_vec_new(iVar2,0x20,0,dice::ref2::geom::BspNode::Face::Face,0);
    *(Face **)(this + 0x30) = pFVar11;
    uVar12 = dice::ref2::geom::Bsp::allocateNewFaceList(this,*(int *)(this + 0x2c));
    iVar2 = param_3[1];
    puVar17 = (undefined4 *)*param_3;
    *(undefined4 *)(this + 8) = uVar12;
    dVar21 = 1.1920928955078125e-07;
    puVar16 = puVar17 + iVar2 * 8;
    iVar2 = *param_2;
    dVar20 = 1.0;
    dVar22 = 0.0;
    for (; puVar17 != puVar16; puVar17 = puVar17 + 8) {
      uVar12 = puVar17[1];
      *(undefined4 *)pFVar11 = *puVar17;
      *(undefined4 *)(pFVar11 + 4) = uVar12;
      *(undefined4 *)(pFVar11 + 8) = puVar17[2];
      *(undefined4 *)(pFVar11 + 0xc) = puVar17[3];
      iVar3 = puVar17[4];
      iVar4 = puVar17[5];
      *(int *)(pFVar11 + 0x10) = iVar3;
      pfVar15 = (float *)(iVar2 + iVar3 * 0x10);
      *(int *)(pFVar11 + 0x14) = iVar4;
      iVar3 = puVar17[6];
      *(int *)(pFVar11 + 0x18) = iVar3;
      *(undefined4 *)(pFVar11 + 0x1c) = puVar17[7];
      pfVar14 = (float *)(iVar2 + iVar4 * 0x10);
      pfVar13 = (float *)(iVar2 + iVar3 * 0x10);
      fVar1 = pfVar14[2] - pfVar15[2];
      fVar6 = *pfVar13 - *pfVar14;
      fVar7 = *pfVar14 - *pfVar15;
      fVar8 = pfVar14[1] - pfVar15[1];
      fVar5 = pfVar13[2] - pfVar14[2];
      fVar9 = pfVar13[1] - pfVar14[1];
      fVar10 = fVar5 * fVar7 - fVar6 * fVar1;
      fVar1 = fVar9 * fVar1 - fVar5 * fVar8;
      fVar5 = fVar6 * fVar8 - fVar9 * fVar7;
      *(float *)pFVar11 = fVar1;
      *(float *)(pFVar11 + 4) = fVar10;
      *(float *)(pFVar11 + 8) = fVar5;
      dVar19 = (double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar10 * fVar10);
      dVar18 = (double)_fabs((double)(float)(dVar19 - dVar20));
      if (dVar21 <= (double)(float)dVar18) {
        dVar18 = (double)_fabs(dVar19);
        if (dVar21 <= (double)(float)dVar18) {
          dVar18 = (double)_sqrt(dVar19);
          fVar1 = (float)(dVar20 / (double)(float)dVar18);
          *(float *)pFVar11 = *(float *)pFVar11 * fVar1;
          *(float *)(pFVar11 + 4) = *(float *)(pFVar11 + 4) * fVar1;
          *(float *)(pFVar11 + 8) = *(float *)(pFVar11 + 8) * fVar1;
        }
        else {
          *(float *)pFVar11 = (float)dVar22;
          *(float *)(pFVar11 + 4) = (float)dVar22;
          *(float *)(pFVar11 + 8) = (float)dVar22;
        }
      }
      *(undefined4 *)(pFVar11 + 0xc) = 0;
      dice::ref2::geom::BspNode::addFace((BspNode *)(this + 4),pFVar11);
      pFVar11 = pFVar11 + 0x20;
    }
  }
  FUN_007a4518();
  return;
}


