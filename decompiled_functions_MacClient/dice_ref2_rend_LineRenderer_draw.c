/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::LineRenderer::draw
 * Entry: 00248138
 * Naming: semantic
 */


/* dice::ref2::rend::LineRenderer::draw(dice::ref2::Vec3, dice::ref2::Vec3, unsigned int) */

void dice::ref2::rend::LineRenderer::draw
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 *local_b0 [2];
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
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    uStack0000001c = param_2;
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    uStack00000028 = param_5;
    uStack0000002c = param_6;
    uStack00000030 = param_7;
    cVar12 = (**(code **)(*piVar1 + 0xc))(piVar1,local_b0,0,0);
    if (cVar12 != '\0') {
      *local_b0[0] = uStack0000001c;
      local_b0[0][1] = uStack00000020;
      local_b0[0][2] = uStack00000024;
      local_b0[0][3] = param_8;
      local_b0[0][4] = uStack00000028;
      local_b0[0][5] = uStack0000002c;
      local_b0[0][6] = uStack00000030;
      local_b0[0][7] = param_8;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),1);
    }
    States::push();
    iVar11 = States::m_topStack;
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      local_78 = 0.0;
      fStack_74 = 0.0;
      DAT_00975218 = 0;
      local_70 = 0.0;
      fStack_6c = 1.0;
      DAT_00975220 = 0x3f800000;
      local_88 = 0.0;
      fStack_84 = 0.0;
      DAT_00975208 = 0;
      local_80 = 1.0;
      fStack_7c = 0.0;
      DAT_00975210 = 0x3f80000000000000;
      local_98 = 0.0;
      fStack_94 = 1.0;
      DAT_009751f8 = 0x3f800000;
      local_90 = 0.0;
      fStack_8c = 0.0;
      DAT_00975200 = 0;
      local_a8 = 1.0;
      fStack_a4 = 0.0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      local_a0 = 0.0;
      fStack_9c = 0.0;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    uVar10 = DAT_00975220;
    uVar9 = DAT_00975218;
    uVar8 = DAT_00975210;
    uVar7 = DAT_00975208;
    uVar6 = DAT_00975200;
    uVar5 = DAT_009751f8;
    uVar4 = DAT_009751f0;
    uVar3 = BaseMatrix4<float>::getIdentity()::identity;
    local_68 = BaseMatrix4<float>::getIdentity()::identity;
    local_60 = DAT_009751f0;
    local_58 = DAT_009751f8;
    local_50 = DAT_00975200;
    local_48 = DAT_00975208;
    local_40 = DAT_00975210;
    local_38 = DAT_00975218;
    local_30 = DAT_00975220;
    DAT_009ba9cb = 0;
    if (*(char *)(States::m_topStack + 0x13) == '\0') {
      iVar2 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar2 * 4 + 0x80) = 0x13;
      *(int *)(iVar11 + 0x280) = iVar2 + 1;
      *(undefined1 *)(States::m_topStack + 0x13) = 1;
    }
    iVar11 = States::m_topStack;
    *(undefined8 *)(States::m_topStack + 0x284) = uVar3;
    *(undefined8 *)(iVar11 + 0x28c) = uVar4;
    *(undefined8 *)(iVar11 + 0x294) = uVar5;
    *(undefined8 *)(iVar11 + 0x29c) = uVar6;
    *(undefined8 *)(iVar11 + 0x2a4) = uVar7;
    *(undefined8 *)(iVar11 + 0x2ac) = uVar8;
    *(undefined8 *)(iVar11 + 0x2b4) = uVar9;
    *(undefined8 *)(iVar11 + 700) = uVar10;
    (**(code **)(*States::m_device + 0x94))(States::m_device,0x100,&local_68);
    DAT_009baa01 = 0;
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 0;
    DAT_009b1dec = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,0);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
    iVar11 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x49) == '\0') {
      iVar2 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar2 * 4 + 0x80) = 0x49;
      *(int *)(iVar11 + 0x280) = iVar2 + 1;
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
    iVar11 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4a) == '\0') {
      iVar2 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar2 * 4 + 0x80) = 0x4a;
      *(int *)(iVar11 + 0x280) = iVar2 + 1;
      *(undefined1 *)(States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x728) = 1;
    *(undefined4 *)(States::m_topStack + 0x738) = 2;
    *(undefined4 *)(States::m_topStack + 0x748) = 0;
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*States::m_device + 200))(States::m_device,0x89,0);
    iVar11 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x18) == '\0') {
      iVar2 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar2 * 4 + 0x80) = 0x18;
      *(int *)(iVar11 + 0x280) = iVar2 + 1;
      *(undefined1 *)(States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(States::m_topStack + 900) = 0;
    DAT_009ba9c3 = 0;
    uVar13 = (uint)-(ulonglong)*(byte *)(param_1 + 8) >> 0x1f;
    DAT_009b1a18 = uVar13;
    (**(code **)(*States::m_device + 200))
              (States::m_device,7,(-(ulonglong)*(byte *)(param_1 + 8) << 0x20) >> 0x3f);
    iVar11 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0xb) == '\0') {
      iVar2 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar2 * 4 + 0x80) = 0xb;
      *(int *)(iVar11 + 0x280) = iVar2 + 1;
      *(undefined1 *)(States::m_topStack + 0xb) = 1;
    }
    *(uint *)(States::m_topStack + 0x370) = uVar13;
    (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(param_1 + 0xc),0);
    (**(code **)(*renderer + 0x84))(renderer,3,0,1);
    States::pop();
  }
  return;
}


