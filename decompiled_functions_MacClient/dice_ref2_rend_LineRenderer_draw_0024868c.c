/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::LineRenderer::draw
 * Entry: 0024868c
 * Naming: semantic
 */


/* dice::ref2::rend::LineRenderer::draw(std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, unsigned int) */

void __thiscall
dice::ref2::rend::LineRenderer::draw(LineRenderer *this,vector *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  int local_c0 [2];
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  cVar13 = (**(code **)(*piVar1 + 0xc))(piVar1,local_c0,0,0);
  if (cVar13 == '\0') goto LAB_0024884c;
  uVar21 = *(uint *)(param_1 + 4);
  uVar12 = (ulonglong)uVar21;
  iVar20 = 0;
  iVar2 = *(int *)param_1;
  iVar18 = 0;
  if (uVar12 != 0) {
    uVar22 = (ulonglong)(uVar21 >> 2);
    if (uVar22 != 0) {
      do {
        puVar16 = (undefined4 *)(local_c0[0] + iVar18);
        uVar3 = *(undefined4 *)(iVar2 + iVar20 + 4);
        *puVar16 = *(undefined4 *)(iVar2 + iVar20);
        puVar16[1] = uVar3;
        iVar14 = iVar2 + iVar20 + 0xc;
        puVar16[2] = *(undefined4 *)(iVar2 + iVar20 + 8);
        puVar16[3] = param_2;
        puVar16 = (undefined4 *)(local_c0[0] + iVar18 + 0x10);
        uVar3 = *(undefined4 *)(iVar14 + 4);
        *puVar16 = *(undefined4 *)(iVar2 + iVar20 + 0xc);
        puVar16[1] = uVar3;
        iVar15 = iVar2 + iVar20 + 0x18;
        puVar16[2] = *(undefined4 *)(iVar14 + 8);
        puVar16[3] = param_2;
        iVar19 = iVar20 + 0x24;
        puVar16 = (undefined4 *)(local_c0[0] + iVar18 + 0x20);
        uVar3 = *(undefined4 *)(iVar15 + 4);
        *puVar16 = *(undefined4 *)(iVar2 + iVar20 + 0x18);
        puVar16[1] = uVar3;
        iVar14 = iVar2 + iVar19;
        puVar16[2] = *(undefined4 *)(iVar15 + 8);
        puVar16[3] = param_2;
        iVar20 = iVar20 + 0x30;
        puVar16 = (undefined4 *)(local_c0[0] + iVar18 + 0x30);
        uVar3 = *(undefined4 *)(iVar14 + 4);
        iVar18 = iVar18 + 0x40;
        *puVar16 = *(undefined4 *)(iVar2 + iVar19);
        puVar16[1] = uVar3;
        puVar16[2] = *(undefined4 *)(iVar14 + 8);
        puVar16[3] = param_2;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
      uVar12 = uVar12 & 3;
      if ((uVar21 & 3) == 0) goto LAB_00248834;
    }
    do {
      iVar14 = iVar2 + iVar20;
      puVar16 = (undefined4 *)(iVar2 + iVar20);
      iVar20 = iVar20 + 0xc;
      puVar17 = (undefined4 *)(local_c0[0] + iVar18);
      uVar3 = *(undefined4 *)(iVar14 + 4);
      iVar18 = iVar18 + 0x10;
      *puVar17 = *puVar16;
      puVar17[1] = uVar3;
      puVar17[2] = *(undefined4 *)(iVar14 + 8);
      puVar17[3] = param_2;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_00248834:
  (**(code **)(**(int **)(this + 0xc) + 0x10))(*(int **)(this + 0xc),1);
LAB_0024884c:
  States::push();
  iVar2 = States::m_topStack;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_88 = 0.0;
    fStack_84 = 0.0;
    DAT_00975218 = 0;
    local_80 = 0.0;
    fStack_7c = 1.0;
    DAT_00975220 = 0x3f800000;
    local_98 = 0.0;
    fStack_94 = 0.0;
    DAT_00975208 = 0;
    local_90 = 1.0;
    fStack_8c = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_a8 = 0.0;
    fStack_a4 = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_a0 = 0.0;
    fStack_9c = 0.0;
    DAT_00975200 = 0;
    local_b8 = 1.0;
    fStack_b4 = 0.0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_b0 = 0.0;
    fStack_ac = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar11 = DAT_00975220;
  uVar10 = DAT_00975218;
  uVar9 = DAT_00975210;
  uVar8 = DAT_00975208;
  uVar7 = DAT_00975200;
  uVar6 = DAT_009751f8;
  uVar5 = DAT_009751f0;
  uVar4 = BaseMatrix4<float>::getIdentity()::identity;
  local_78 = BaseMatrix4<float>::getIdentity()::identity;
  local_70 = DAT_009751f0;
  local_68 = DAT_009751f8;
  local_60 = DAT_00975200;
  local_58 = DAT_00975208;
  local_50 = DAT_00975210;
  local_48 = DAT_00975218;
  local_40 = DAT_00975220;
  DAT_009ba9cb = 0;
  if (*(char *)(States::m_topStack + 0x13) == '\0') {
    iVar18 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar18 * 4 + 0x80) = 0x13;
    *(int *)(iVar2 + 0x280) = iVar18 + 1;
    *(undefined1 *)(States::m_topStack + 0x13) = 1;
  }
  iVar2 = States::m_topStack;
  *(undefined8 *)(States::m_topStack + 0x284) = uVar4;
  *(undefined8 *)(iVar2 + 0x28c) = uVar5;
  *(undefined8 *)(iVar2 + 0x294) = uVar6;
  *(undefined8 *)(iVar2 + 0x29c) = uVar7;
  *(undefined8 *)(iVar2 + 0x2a4) = uVar8;
  *(undefined8 *)(iVar2 + 0x2ac) = uVar9;
  *(undefined8 *)(iVar2 + 0x2b4) = uVar10;
  *(undefined8 *)(iVar2 + 700) = uVar11;
  (**(code **)(*States::m_device + 0x94))(States::m_device,0x100,&local_78);
  DAT_009baa01 = 0;
  DAT_009b1dcc = 2;
  DAT_009b1ddc = 0;
  DAT_009b1dec = 0;
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,0);
  (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x49) == '\0') {
    iVar18 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar18 * 4 + 0x80) = 0x49;
    *(int *)(iVar2 + 0x280) = iVar18 + 1;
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
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x4a) == '\0') {
    iVar18 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar18 * 4 + 0x80) = 0x4a;
    *(int *)(iVar2 + 0x280) = iVar18 + 1;
    *(undefined1 *)(States::m_topStack + 0x4a) = 1;
  }
  *(undefined4 *)(States::m_topStack + 0x728) = 1;
  *(undefined4 *)(States::m_topStack + 0x738) = 2;
  *(undefined4 *)(States::m_topStack + 0x748) = 0;
  DAT_009ba9d0 = 0;
  DAT_009b1a2c = 0;
  (**(code **)(*States::m_device + 200))(States::m_device,0x89,0);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0x18) == '\0') {
    iVar18 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar18 * 4 + 0x80) = 0x18;
    *(int *)(iVar2 + 0x280) = iVar18 + 1;
    *(undefined1 *)(States::m_topStack + 0x18) = 1;
  }
  *(undefined1 *)(States::m_topStack + 900) = 0;
  DAT_009ba9c3 = 0;
  uVar21 = (uint)-(ulonglong)(byte)this[8] >> 0x1f;
  DAT_009b1a18 = uVar21;
  (**(code **)(*States::m_device + 200))
            (States::m_device,7,(-(ulonglong)(byte)this[8] << 0x20) >> 0x3f);
  iVar2 = States::m_topStack;
  if (*(char *)(States::m_topStack + 0xb) == '\0') {
    iVar18 = *(int *)(States::m_topStack + 0x280);
    *(undefined4 *)(States::m_topStack + iVar18 * 4 + 0x80) = 0xb;
    *(int *)(iVar2 + 0x280) = iVar18 + 1;
    *(undefined1 *)(States::m_topStack + 0xb) = 1;
  }
  *(uint *)(States::m_topStack + 0x370) = uVar21;
  (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(this + 0xc),0);
  (**(code **)(*renderer + 0x84))(renderer,3,0,(ulonglong)*(uint *)(param_1 + 4) - 1);
  States::pop();
  return;
}


