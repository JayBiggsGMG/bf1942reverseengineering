/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::renderGraph
 * Entry: 0024cd94
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::renderGraph() */

void __thiscall dice::ref2::rend::SimpleLineGraphD3D::renderGraph(SimpleLineGraphD3D *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  undefined8 *puVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  float *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  local_48 = 0x43300000;
  uStack_44 = *(int *)(this + 0x10) - *(int *)(this + 8) ^ 0x80000000;
  uStack_3c = (int)*(short *)(this + 0x2c) ^ 0x80000000;
  local_40 = 0x43300000;
  dVar13 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) /
                   (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0));
  local_50 = (float *)0x0;
  (**(code **)(**(int **)(this + 0x54) + 0xc))(*(int **)(this + 0x54),&local_50,0,0);
  if (this[4] != (SimpleLineGraphD3D)0x0) {
    iVar10 = *(int *)(this + 0xc);
    iVar11 = *(int *)(this + 0x14);
    fVar1 = *(float *)(this + 0x38);
    fVar2 = *(float *)(this + 0x3c);
    fVar3 = *(float *)(this + 0x48);
    fVar7 = (float)((double)(CONCAT44(local_48,iVar11 - iVar10) ^ 0x80000000) - 4503601774854144.0)
            / (fVar2 - fVar1);
    if (fVar1 <= fVar3) {
      if (fVar3 <= fVar2) {
        fVar3 = -(fVar7 * (fVar3 - fVar1) -
                 (float)((double)(CONCAT44(local_40,iVar11) ^ 0x80000000) - 4503601774854144.0));
      }
      else {
        fVar3 = (float)((double)(CONCAT44(local_48,iVar10) ^ 0x80000000) - 4503601774854144.0);
      }
    }
    else {
      fVar3 = (float)((double)(CONCAT44(local_40,iVar11) ^ 0x80000000) - 4503601774854144.0);
    }
    fVar4 = *(float *)(this + 0x44);
    if (fVar1 <= fVar4) {
      if (fVar4 <= fVar2) {
        fVar1 = -(fVar7 * (fVar4 - fVar1) -
                 (float)((double)(CONCAT44(local_48,iVar11) ^ 0x80000000) - 4503601774854144.0));
      }
      else {
        fVar1 = (float)((double)(CONCAT44(local_40,iVar10) ^ 0x80000000) - 4503601774854144.0);
      }
    }
    else {
      fVar1 = (float)((double)(CONCAT44(local_48,iVar11) ^ 0x80000000) - 4503601774854144.0);
    }
    *local_50 = (float)((double)(CONCAT44(local_40,*(undefined4 *)(this + 0x10)) ^ 0x80000000) -
                       4503601774854144.0);
    local_50[1] = fVar3;
    local_50[2] = 0.2;
    local_4c = 0;
    local_50[3] = 1.0;
    local_50[5] = (float)((double)(CONCAT44(local_48,*(undefined4 *)(this + 8)) ^ 0x80000000) -
                         4503601774854144.0);
    local_50[6] = fVar3;
    local_50[7] = 0.2;
    local_50[8] = 1.0;
    uStack_3c = *(uint *)(this + 8) ^ 0x80000000;
    local_50[10] = (float)((double)(CONCAT44(local_40,*(uint *)(this + 8)) ^ 0x80000000) -
                          4503601774854144.0);
    local_50[0xb] = fVar1;
    local_50[0xc] = 0.2;
    local_50[0xd] = 1.0;
    uStack_44 = *(uint *)(this + 0x10) ^ 0x80000000;
    local_50[0xf] =
         (float)((double)(CONCAT44(local_48,*(uint *)(this + 0x10)) ^ 0x80000000) -
                4503601774854144.0);
    local_50[0x10] = fVar1;
    local_50[0x11] = 0.2;
    local_50[0x12] = 1.0;
    local_50[0x13] = 0.0;
  }
  iVar11 = 4;
  iVar10 = 0x50;
  while( true ) {
    sVar5 = *(short *)(this + 0x2c);
    if (sVar5 + 4 <= iVar11) break;
    uVar8 = iVar11 - 4;
    uStack_3c = uVar8 ^ 0x80000000;
    iVar9 = (((int)*(short *)(this + 0x42) + uVar8) -
            ((int)((int)*(short *)(this + 0x42) + uVar8) / (int)sVar5) * (int)sVar5) * 0x14;
    uVar12 = *(undefined8 *)(*(int *)(this + 0x50) + iVar9 + 8);
    iVar11 = iVar11 + 1;
    puVar6 = (undefined8 *)((int)local_50 + iVar10);
    *puVar6 = *(undefined8 *)(iVar9 + *(int *)(this + 0x50));
    puVar6[1] = uVar12;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(*(int *)(this + 0x50) + iVar9 + 0x10);
    *(float *)((int)local_50 + iVar10) =
         (float)(dVar13 * (double)(float)((double)(CONCAT44(local_40,uVar8) ^ 0x80000000) -
                                         4503601774854144.0) +
                (double)*(float *)((int)local_50 + iVar10));
    iVar10 = iVar10 + 0x14;
  }
  (**(code **)(**(int **)(this + 0x54) + 0x10))(*(int **)(this + 0x54),1);
  States::push();
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,0x1b,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 7) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 7;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x350) = 0;
  DAT_009ba9c6 = 0;
  DAT_009b1a0c = 8;
  (**(code **)(*States::m_device + 200))(States::m_device,0x17,8);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xe) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0xe;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0xe) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x364) = 8;
  DAT_009ba9c4 = 0;
  DAT_009b1a10 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,0xe,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xc) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0xc;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0xc) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x368) = 0;
  States::setFogEnable(0);
  DAT_009baa01 = 0;
  DAT_009b1dcc = 2;
  DAT_009b1ddc = 0;
  DAT_009b1dec = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,0);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x49) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x49;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x49) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x724) = 2;
  *(undefined4 *)(States::m_topStack + 0x734) = 0;
  *(undefined4 *)(States::m_topStack + 0x744) = 0;
  DAT_009baa02 = 0;
  DAT_009b1dd0 = 1;
  DAT_009b1de0 = 2;
  DAT_009b1df0 = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,1,1);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,2,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,3,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4a) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4a;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x4a) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x728) = 1;
  *(undefined4 *)(States::m_topStack + 0x738) = 2;
  *(undefined4 *)(States::m_topStack + 0x748) = 0;
  DAT_009baa05 = 0;
  DAT_009b1dfc = 2;
  DAT_009b1e0c = 0;
  DAT_009b1e1c = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,4,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,5,0);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,6,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4d) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4d;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x4d) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x754) = 2;
  *(undefined4 *)(States::m_topStack + 0x764) = 0;
  *(undefined4 *)(States::m_topStack + 0x774) = 0;
  DAT_009baa06 = 0;
  DAT_009b1e00 = 1;
  DAT_009b1e10 = 2;
  DAT_009b1e20 = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,4,1);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,5,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,1,6,0);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4e) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4e;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x4e) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x758) = 1;
  *(undefined4 *)(States::m_topStack + 0x768) = 2;
  *(undefined4 *)(States::m_topStack + 0x778) = 0;
  DAT_009ba9c0 = 0;
  DAT_009b19ec = 1;
  (**(code **)(*States::m_device + 200))(States::m_device,0xf,1);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 8) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 8;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 8) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x344) = 1;
  DAT_009ba9c2 = 0;
  DAT_009b19f0 = 7;
  (**(code **)(*States::m_device + 200))(States::m_device,0x19,7);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 10) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 10;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 10) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x348) = 7;
  DAT_009ba9c1 = 0;
  DAT_009b19f4 = 0xff;
  (**(code **)(*States::m_device + 200))(States::m_device,0x18,0xff);
  iVar10 = States::m_topStack;
  if (*(char *)(States::m_topStack + 9) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 9;
    *(int *)(iVar10 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 9) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x34c) = 0xff;
  (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(this + 0x54),0);
  (**(code **)(*renderer + 0x84))
            (renderer,3,(ulonglong)(LZCOUNT((uint)(byte)this[4]) << 0x20) >> 0x23 & 0x3fc,
             (longlong)*(short *)(this + 0x2c) + -1);
  States::pop();
  return;
}


