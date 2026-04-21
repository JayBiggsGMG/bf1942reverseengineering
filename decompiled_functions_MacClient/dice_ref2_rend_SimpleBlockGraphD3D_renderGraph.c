/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphD3D::renderGraph
 * Entry: 0024bd78
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphD3D::renderGraph() */

void __thiscall dice::ref2::rend::SimpleBlockGraphD3D::renderGraph(SimpleBlockGraphD3D *this)

{
  undefined8 *puVar1;
  short sVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  double dVar14;
  int local_50 [2];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  local_48 = 0x43300000;
  uStack_44 = *(int *)(this + 0xc) - *(int *)(this + 4) ^ 0x80000000;
  uStack_3c = (int)*(short *)(this + 0x20) ^ 0x80000000;
  local_40 = 0x43300000;
  dVar14 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) /
                   (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0));
  local_50[0] = 0;
  (**(code **)(**(int **)(this + 0x34) + 0xc))(*(int **)(this + 0x34),local_50,0,0);
  sVar8 = 0;
  uVar7 = 0;
  iVar5 = 0;
  while( true ) {
    iVar11 = (int)*(short *)(this + 0x20);
    if (iVar11 <= (int)uVar7) break;
    sVar2 = *(short *)(this + 0x22);
    uStack_3c = uVar7 ^ 0x80000000;
    local_40 = 0x43300000;
    iVar9 = uVar7 + (int)*(short *)(this + 0x2c) / (int)sVar2;
    iVar12 = 0;
    for (iVar6 = 0; iVar6 < (int)*(short *)(this + 0x22) << 1; iVar6 = iVar6 + 1) {
      iVar10 = iVar12 + (iVar9 - (iVar9 / iVar11) * iVar11) * sVar2 * 2 * 0x14;
      puVar1 = (undefined8 *)(*(int *)(this + 0x30) + iVar10);
      iVar4 = (int)sVar8;
      uVar13 = puVar1[1];
      puVar3 = (undefined8 *)(local_50[0] + iVar5);
      *puVar3 = *puVar1;
      iVar12 = iVar12 + 0x14;
      puVar3[1] = uVar13;
      iVar5 = iVar5 + 0x14;
      sVar8 = sVar8 + 1;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(*(int *)(this + 0x30) + iVar10 + 0x10);
      *(float *)(local_50[0] + iVar4 * 0x14) =
           *(float *)(local_50[0] + iVar4 * 0x14) +
           (float)(dVar14 * (double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                           4503601774854144.0));
    }
    uVar7 = uVar7 + 1;
  }
  (**(code **)(**(int **)(this + 0x34) + 0x10))(*(int **)(this + 0x34),1);
  States::push();
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,0x1b,0);
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 7) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 7;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x350) = 0;
  DAT_009ba9c6 = 0;
  DAT_009b1a0c = 8;
  (**(code **)(*States::m_device + 200))(States::m_device,0x17,8);
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xe) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0xe;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0xe) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x364) = 8;
  DAT_009ba9c4 = 0;
  DAT_009b1a10 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,0xe,0);
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xc) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0xc;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0xc) = 1;
  }
  *(undefined1 *)(States::m_topStack + 0x368) = 0;
  States::setFogEnable(0);
  DAT_009ba9d5 = 0;
  DAT_009b1a34 = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,9,1);
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x1d) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x1d;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x1d) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x38c) = 0;
  DAT_009baa01 = 0;
  DAT_009b1dcc = 2;
  DAT_009b1ddc = 0;
  DAT_009b1dec = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,0);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x49) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x49;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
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
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4a) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4a;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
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
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4d) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4d;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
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
  iVar5 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4e) == '\0') {
    iVar11 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar11 * 4 + 0x80) = 0x4e;
    *(int *)(iVar5 + 0x280) = iVar11 + 1;
    *(undefined1 *)(States::m_topStack + 0x4e) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x758) = 1;
  *(undefined4 *)(States::m_topStack + 0x768) = 2;
  *(undefined4 *)(States::m_topStack + 0x778) = 0;
  (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(this + 0x34),0);
  (**(code **)(*renderer + 0x84))
            (renderer,2,0,
             (longlong)(*(short *)(this + 0x20) + -1) *
             (longlong)((int)*(short *)(this + 0x22) << 1));
  States::pop();
  return;
}


