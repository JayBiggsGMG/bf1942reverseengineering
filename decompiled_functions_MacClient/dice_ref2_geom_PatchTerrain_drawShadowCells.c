/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::drawShadowCells
 * Entry: 002e8c74
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::drawShadowCells(std::vector<unsigned long,
   std::allocator<unsigned long> > const&, dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderContext*) */

void dice::ref2::geom::PatchTerrain::drawShadowCells
               (vector *param_1,IRenderView *param_2,IRenderContext *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  PatchCellBlock *this;
  float *pfVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar10 = (longlong)(int)param_3;
  iVar8 = FUN_007a44c4(param_1);
  iVar9 = (**(code **)(*(int *)lVar10 + 0x5c))(lVar10);
  fVar2 = *(float *)(iVar9 + 0x30);
  fVar3 = *(float *)(iVar9 + 0x34);
  fVar4 = *(float *)(iVar9 + 0x38);
  rend::States::push();
  iVar9 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar5 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar5 * 4 + 0x80) = 0x13;
    *(int *)(iVar9 + 0x280) = iVar5 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar9 = rend::States::m_topStack;
  uVar13 = *(undefined8 *)(iVar8 + 0x170);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(iVar8 + 0x168);
  *(undefined8 *)(iVar9 + 0x28c) = uVar13;
  uVar13 = *(undefined8 *)(iVar8 + 0x180);
  *(undefined8 *)(iVar9 + 0x294) = *(undefined8 *)(iVar8 + 0x178);
  *(undefined8 *)(iVar9 + 0x29c) = uVar13;
  uVar13 = *(undefined8 *)(iVar8 + 400);
  *(undefined8 *)(iVar9 + 0x2a4) = *(undefined8 *)(iVar8 + 0x188);
  *(undefined8 *)(iVar9 + 0x2ac) = uVar13;
  uVar13 = *(undefined8 *)(iVar8 + 0x1a0);
  *(undefined8 *)(iVar9 + 0x2b4) = *(undefined8 *)(iVar8 + 0x198);
  *(undefined8 *)(iVar9 + 700) = uVar13;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,iVar8 + 0x168);
  iVar9 = (**(code **)(*(int *)lVar10 + 0x6c))(lVar10);
  dVar18 = 1.0;
  puVar12 = *(undefined4 **)param_2;
  dVar17 = (double)(1.0 / (*(float *)(iVar8 + 0xd4) * *(float *)(iVar8 + 0xd4)));
  dVar19 = (double)fVar2;
  dVar20 = (double)fVar3;
  puVar11 = puVar12 + *(int *)(param_2 + 4);
  dVar15 = (double)fVar4;
  dVar16 = 0.0;
  for (; puVar12 != puVar11; puVar12 = puVar12 + 1) {
    this = (PatchCellBlock *)*puVar12;
    pfVar6 = *(float **)(this + 0x10);
    fVar2 = pfVar6[1];
    fVar3 = *pfVar6;
    fVar4 = pfVar6[2];
    fVar1 = pfVar6[3];
    if (*(float *)(iVar9 + 0x6c) +
        *(float *)(iVar9 + 0x68) * fVar4 +
        *(float *)(iVar9 + 0x60) * fVar3 + *(float *)(iVar9 + 100) * fVar2 <= fVar1) {
      if (*(float *)(iVar9 + 0x7c) +
          *(float *)(iVar9 + 0x78) * fVar4 +
          *(float *)(iVar9 + 0x70) * fVar3 + *(float *)(iVar9 + 0x74) * fVar2 <= fVar1) {
        if (*(float *)(iVar9 + 0x8c) +
            *(float *)(iVar9 + 0x88) * fVar4 +
            *(float *)(iVar9 + 0x80) * fVar3 + *(float *)(iVar9 + 0x84) * fVar2 <= fVar1) {
          if (*(float *)(iVar9 + 0x9c) +
              *(float *)(iVar9 + 0x98) * fVar4 +
              *(float *)(iVar9 + 0x90) * fVar3 + *(float *)(iVar9 + 0x94) * fVar2 <= fVar1) {
            if (*(float *)(iVar9 + 0xac) +
                *(float *)(iVar9 + 0xa8) * fVar4 +
                *(float *)(iVar9 + 0xa0) * fVar3 + *(float *)(iVar9 + 0xa4) * fVar2 <= fVar1) {
              uVar7 = (ulonglong)
                      (LZCOUNT(((uint)(byte)((fVar1 < *(float *)(iVar9 + 0xbc) +
                                                      *(float *)(iVar9 + 0xb8) * fVar4 +
                                                      *(float *)(iVar9 + 0xb0) * fVar3 +
                                                      *(float *)(iVar9 + 0xb4) * fVar2) << 2) <<
                               0x1c) >> 0x1e) << 0x20) >> 0x25;
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 0;
          }
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      dVar14 = (double)(float)(dVar17 * (double)(((float)(dVar15 - (double)pfVar6[2]) *
                                                  (float)(dVar15 - (double)pfVar6[2]) +
                                                 (float)(dVar19 - (double)*pfVar6) *
                                                 (float)(dVar19 - (double)*pfVar6) +
                                                 (float)(dVar20 - (double)pfVar6[1]) *
                                                 (float)(dVar20 - (double)pfVar6[1])) -
                                                pfVar6[3] * pfVar6[3]));
      if (dVar14 < dVar16) {
        dVar14 = dVar16;
      }
      if (dVar18 < dVar14) {
        dVar14 = dVar18;
      }
      if (*(int *)(this + 0x34) == 0) {
        dVar14 = 0.0;
      }
      (**(code **)(*rend::renderer + 400))(dVar14);
      PatchCellBlock::draw(this);
    }
  }
  (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
  rend::States::pop();
  FUN_007a4510();
  return;
}


