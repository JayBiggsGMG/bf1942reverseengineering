/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::CircleRenderer::draw
 * Entry: 002474cc
 * Naming: semantic
 */


/* dice::ref2::rend::CircleRenderer::draw(dice::ref2::Vec3, dice::ref2::Vec3, float, unsigned int)
    */

void dice::ref2::rend::CircleRenderer::draw
               (undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  double extraout_f1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  undefined4 in_stack_00000038;
  int local_1b0 [2];
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  int iStack_b4;
  
  iVar10 = FUN_007a449c();
  dVar22 = (double)param_5;
  dVar21 = (double)param_6;
  dVar20 = (double)param_7;
  if (*(int *)(iVar10 + 0xc) != 0) {
    dVar17 = (double)(param_4 * param_4 + param_2 * param_2 + param_3 * param_3);
    dVar31 = extraout_f1;
    dVar15 = (double)_fabs((double)(float)(dVar17 - 1.0));
    fStack0000001c = param_2;
    fStack00000020 = param_3;
    fStack00000024 = param_4;
    if (1.1920929e-07 <= (float)dVar15) {
      dVar15 = (double)_fabs(dVar17);
      if (1.1920929e-07 <= (float)dVar15) {
        dVar15 = (double)_sqrt(dVar17);
        fStack00000024 = 1.0 / (float)dVar15;
        fStack0000001c = param_2 * fStack00000024;
        fStack00000020 = param_3 * fStack00000024;
        fStack00000024 = param_4 * fStack00000024;
      }
      else {
        fStack0000001c = 0.0;
        fStack00000020 = 0.0;
        fStack00000024 = 0.0;
      }
    }
    local_158 = fStack0000001c;
    local_150 = fStack00000024;
    local_154 = fStack00000020;
    local_19c = fStack00000024 * -fStack00000020 - fStack0000001c * -fStack0000001c;
    local_198 = fStack0000001c * -fStack00000024 - fStack00000020 * -fStack00000020;
    local_1a0 = fStack00000020 * -fStack0000001c - fStack00000024 * -fStack00000024;
    dVar17 = (double)(local_198 * local_198 + local_1a0 * local_1a0 + local_19c * local_19c);
    dVar15 = (double)_fabs((double)(float)(dVar17 - 1.0));
    if (1.1920929e-07 <= (float)dVar15) {
      dVar15 = (double)_fabs(dVar17);
      if (1.1920929e-07 <= (float)dVar15) {
        dVar15 = (double)_sqrt(dVar17);
        fVar1 = 1.0 / (float)dVar15;
        local_1a0 = local_1a0 * fVar1;
        local_19c = local_19c * fVar1;
        local_198 = local_198 * fVar1;
      }
      else {
        local_1a0 = 0.0;
        local_19c = 0.0;
        local_198 = 0.0;
      }
    }
    local_14c = fStack0000001c;
    local_144 = fStack00000024;
    local_148 = fStack00000020;
    local_190 = fStack00000024 * local_1a0 - fStack0000001c * local_198;
    local_194 = fStack00000020 * local_198 - fStack00000024 * local_19c;
    local_18c = fStack0000001c * local_19c - fStack00000020 * local_1a0;
    dVar17 = (double)(local_18c * local_18c + local_194 * local_194 + local_190 * local_190);
    dVar15 = (double)_fabs((double)(float)(dVar17 - 1.0));
    if (1.1920929e-07 <= (float)dVar15) {
      dVar15 = (double)_fabs(dVar17);
      if (1.1920929e-07 <= (float)dVar15) {
        dVar15 = (double)_sqrt(dVar17);
        fVar1 = 1.0 / (float)dVar15;
        local_194 = local_194 * fVar1;
        local_190 = local_190 * fVar1;
        local_18c = local_18c * fVar1;
      }
      else {
        local_194 = 0.0;
        local_190 = 0.0;
        local_18c = 0.0;
      }
    }
    cVar11 = (**(code **)(**(int **)(iVar10 + 0xc) + 0xc))(*(int **)(iVar10 + 0xc),local_1b0,0,0);
    if (cVar11 != '\0') {
      dVar17 = (double)local_18c;
      dVar28 = 1000.0;
      dVar29 = -1000.0;
      dVar23 = (double)local_190;
      dVar24 = (double)local_19c;
      dVar25 = (double)local_198;
      dVar26 = 4503599627370496.0;
      iVar13 = 0;
      dVar27 = 6.283184051513672;
      dVar30 = (double)local_194;
      dVar15 = (double)local_1a0;
      for (uVar14 = 0; uVar14 < *(uint *)(iVar10 + 4); uVar14 = uVar14 + 1) {
        iStack_b4 = *(uint *)(iVar10 + 4) - 1;
        local_c0 = 0x43300000;
        local_b8 = 0x43300000;
        dVar18 = (double)((float)(dVar27 * (double)(float)((double)CONCAT44(0x43300000,uVar14) -
                                                          dVar26)) /
                         (float)((double)CONCAT44(0x43300000,iStack_b4) - dVar26));
        dVar16 = dVar28;
        if ((dVar18 <= dVar28) && (dVar16 = dVar18, dVar18 < dVar29)) {
          dVar16 = dVar29;
        }
        uStack_bc = uVar14;
        dVar16 = (double)_sin(dVar16);
        dVar19 = (double)(float)(dVar31 * (double)(float)dVar16);
        dVar16 = dVar28;
        if ((dVar18 <= dVar28) && (dVar16 = dVar18, dVar18 < dVar29)) {
          dVar16 = dVar29;
        }
        dVar16 = (double)_cos(dVar16);
        local_1a4 = (float)dVar19;
        local_1a8 = (float)(dVar31 * (double)(float)dVar16);
        dVar16 = (double)local_1a8;
        iVar12 = local_1b0[0] + iVar13;
        local_164 = (float)(dVar15 * dVar16);
        local_160 = (float)(dVar24 * dVar16);
        local_15c = (float)(dVar25 * dVar16);
        local_170 = (float)(dVar22 + (double)local_164);
        local_16c = (float)(dVar21 + (double)local_160);
        local_188 = local_170 + (float)(dVar30 * dVar19);
        local_168 = (float)(dVar20 + (double)local_15c);
        local_184 = local_16c + (float)(dVar23 * dVar19);
        local_180 = local_168 + (float)(dVar17 * dVar19);
        *(float *)(iVar13 + local_1b0[0]) = local_188;
        iVar13 = iVar13 + 0x10;
        *(float *)(iVar12 + 4) = local_184;
        *(float *)(iVar12 + 8) = local_180;
        *(undefined4 *)(iVar12 + 0xc) = in_stack_00000038;
        local_17c = local_188;
        local_178 = local_184;
        local_174 = local_180;
      }
      (**(code **)(**(int **)(iVar10 + 0xc) + 0x10))(*(int **)(iVar10 + 0xc),1);
    }
    States::push();
    iVar13 = States::m_topStack;
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      local_110 = 0.0;
      fStack_10c = 0.0;
      DAT_00975218 = 0;
      local_108 = 0.0;
      fStack_104 = 1.0;
      DAT_00975220 = 0x3f800000;
      local_120 = 0.0;
      fStack_11c = 0.0;
      DAT_00975208 = 0;
      local_118 = 1.0;
      fStack_114 = 0.0;
      DAT_00975210 = 0x3f80000000000000;
      local_130 = 0.0;
      fStack_12c = 1.0;
      DAT_009751f8 = 0x3f800000;
      local_128 = 0.0;
      fStack_124 = 0.0;
      DAT_00975200 = 0;
      local_140 = 1.0;
      fStack_13c = 0.0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      local_138 = 0.0;
      fStack_134 = 0.0;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    uVar9 = DAT_00975220;
    uVar8 = DAT_00975218;
    uVar7 = DAT_00975210;
    uVar6 = DAT_00975208;
    uVar5 = DAT_00975200;
    uVar4 = DAT_009751f8;
    uVar3 = DAT_009751f0;
    uVar2 = BaseMatrix4<float>::getIdentity()::identity;
    local_100 = BaseMatrix4<float>::getIdentity()::identity;
    local_f8 = DAT_009751f0;
    local_f0 = DAT_009751f8;
    local_e8 = DAT_00975200;
    local_e0 = DAT_00975208;
    local_d8 = DAT_00975210;
    local_d0 = DAT_00975218;
    local_c8 = DAT_00975220;
    DAT_009ba9cb = 0;
    if (*(char *)(States::m_topStack + 0x13) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0x13;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
      *(undefined1 *)(States::m_topStack + 0x13) = 1;
    }
    iVar13 = States::m_topStack;
    *(undefined8 *)(States::m_topStack + 0x284) = uVar2;
    *(undefined8 *)(iVar13 + 0x28c) = uVar3;
    *(undefined8 *)(iVar13 + 0x294) = uVar4;
    *(undefined8 *)(iVar13 + 0x29c) = uVar5;
    *(undefined8 *)(iVar13 + 0x2a4) = uVar6;
    *(undefined8 *)(iVar13 + 0x2ac) = uVar7;
    *(undefined8 *)(iVar13 + 0x2b4) = uVar8;
    *(undefined8 *)(iVar13 + 700) = uVar9;
    (**(code **)(*States::m_device + 0x94))(States::m_device,0x100,&local_100);
    DAT_009baa01 = 0;
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 0;
    DAT_009b1dec = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,0);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
    iVar13 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x49) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0x49;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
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
    iVar13 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x4a) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0x4a;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
      *(undefined1 *)(States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x728) = 1;
    *(undefined4 *)(States::m_topStack + 0x738) = 2;
    *(undefined4 *)(States::m_topStack + 0x748) = 0;
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*States::m_device + 200))(States::m_device,0x89,0);
    iVar13 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0x18) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0x18;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
      *(undefined1 *)(States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(States::m_topStack + 900) = 0;
    DAT_009ba9c3 = 0;
    uVar14 = (uint)-(ulonglong)*(byte *)(iVar10 + 8) >> 0x1f;
    DAT_009b1a18 = uVar14;
    (**(code **)(*States::m_device + 200))
              (States::m_device,7,(-(ulonglong)*(byte *)(iVar10 + 8) << 0x20) >> 0x3f);
    iVar13 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0xb) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0xb;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
      *(undefined1 *)(States::m_topStack + 0xb) = 1;
    }
    *(uint *)(States::m_topStack + 0x370) = uVar14;
    DAT_009ba9c6 = 0;
    DAT_009b1a0c = 8;
    (**(code **)(*States::m_device + 200))(States::m_device,0x17,8);
    iVar13 = States::m_topStack;
    if (*(char *)(States::m_topStack + 0xe) == '\0') {
      iVar12 = *(int *)(States::m_topStack + 0x280);
      *(undefined4 *)(States::m_topStack + iVar12 * 4 + 0x80) = 0xe;
      *(int *)(iVar13 + 0x280) = iVar12 + 1;
      *(undefined1 *)(States::m_topStack + 0xe) = 1;
    }
    *(undefined4 *)(States::m_topStack + 0x364) = 8;
    (**(code **)(*renderer + 0x78))(renderer,*(undefined4 *)(iVar10 + 0xc),0);
    (**(code **)(*renderer + 0x84))(renderer,3,0,0);
    States::pop();
  }
  FUN_007a44e8();
  return;
}


