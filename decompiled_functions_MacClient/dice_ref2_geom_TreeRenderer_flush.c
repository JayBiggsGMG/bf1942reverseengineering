/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::flush
 * Entry: 00336c7c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::flush() */

void dice::ref2::geom::TreeRenderer::flush(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  TreeRenderer *this;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  this = (TreeRenderer *)FUN_007a44c4();
  if (*(int *)(this + 0x4c) != 0) {
    dVar7 = (double)bf::Setup::getMipMapBias(bf::setup);
    DAT_009b1e8c = *(float *)(this + 0x80);
    dVar9 = (double)DAT_009b1e8c;
    DAT_009baa25 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x13,DAT_009b1e8c);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x6d) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x6d;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x6d) = 1;
    }
    *(float *)(rend::States::m_topStack + 0x7e4) = (float)dVar9;
    DAT_009b1e90 = *(float *)(this + 0x80);
    dVar9 = (double)DAT_009b1e90;
    DAT_009baa26 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x13,DAT_009b1e90);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x6e) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x6e;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x6e) = 1;
    }
    *(float *)(rend::States::m_topStack + 0x7e8) = (float)dVar9;
    if (*(int *)(this + 0x38) != 0) {
      drawBillboards(this,*(IRenderView **)(this + 0x4c));
    }
    rend::States::push();
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 4;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,1);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x18;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 1;
    DAT_009ba9d1 = 0;
    DAT_009b1a2d = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1d,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x19) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x19;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x19) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x385) = 0;
    DAT_009ba9c2 = 0;
    DAT_009b19f0 = 5;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 10) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 10;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 10) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x348) = 5;
    DAT_009ba9c1 = 0;
    DAT_009b19f4 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 9) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 9;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 9) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x34c) = 0;
    DAT_009baa01 = 0;
    DAT_009b1dcc = 5;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,5);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x49;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009baa05 = 0;
    DAT_009b1dfc = 4;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4d;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 4;
    DAT_009b1de0 = 3;
    DAT_009b1df0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,1);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4a;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 4;
    DAT_009b1e10 = 3;
    DAT_009b1e20 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,1);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4e) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4e;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x758) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x768) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x778) = 1;
    DAT_009baa03 = 0;
    DAT_009b1dd4 = 1;
    DAT_009b1de4 = 2;
    DAT_009b1df4 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,1,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,3,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4b) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4b;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4b) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x72c) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x73c) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x74c) = 0;
    DAT_009baa07 = 0;
    DAT_009b1e04 = 1;
    DAT_009b1e14 = 2;
    DAT_009b1e24 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,4,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,6,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4f) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4f;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4f) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x75c) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x76c) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x77c) = 0;
    iVar5 = (**(code **)(**(int **)(this + 0x4c) + 0x5c))();
    dVar11 = (double)*(float *)(iVar5 + 0x30);
    dVar10 = (double)*(float *)(iVar5 + 0x34);
    dVar9 = (double)*(float *)(iVar5 + 0x38);
    dVar12 = 250000.0;
    dVar13 = 1.0;
    for (piVar6 = *(int **)(this + 0x40);
        piVar6 != (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4); piVar6 = piVar6 + 1) {
      iVar5 = *(int *)(*piVar6 + 0x9c);
      fVar1 = (float)((double)*(float *)(iVar5 + 0x34) - dVar10);
      fVar2 = (float)((double)*(float *)(iVar5 + 0x38) - dVar9);
      fVar3 = (float)((double)*(float *)(iVar5 + 0x30) - dVar11);
      dVar8 = (double)(float)((double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) / dVar12);
      if (dVar13 < dVar8) {
        dVar8 = dVar13;
      }
      (**(code **)(*rend::renderer + 400))(dVar8);
      TreeMesh::realDraw((TreeMesh *)*piVar6,*(undefined4 *)(this + 0x4c),
                         *(undefined4 *)(this + 0x50),0);
    }
    rend::States::pop();
    if (*(int *)(this + 0x44) != 0) {
      *(undefined4 *)(this + 0x44) = 0;
    }
    (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
    DAT_009baa25 = 0;
    DAT_009b1e8c = (float)dVar7;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x13,(float)dVar7);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x6d) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x6d;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x6d) = 1;
    }
    *(float *)(rend::States::m_topStack + 0x7e4) = (float)dVar7;
    DAT_009baa26 = 0;
    DAT_009b1e90 = (float)dVar7;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x13,(float)dVar7);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x6e) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x6e;
      *(int *)(iVar5 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x6e) = 1;
    }
    *(float *)(rend::States::m_topStack + 0x7e8) = (float)dVar7;
  }
  FUN_007a4510();
  return;
}


