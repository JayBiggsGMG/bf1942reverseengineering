/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderAreaLine
 * Entry: 00726370
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderAreaLine(std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > const&, unsigned int, float) */

void dice::bf::ai::AIRenderUtil::renderAreaLine(list *param_1,uint param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar19;
  int iVar20;
  ulonglong uVar17;
  ulonglong uVar18;
  int *piVar21;
  char cVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  double extraout_f1;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  int local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  uVar17 = (ulonglong)(int)param_2;
  piVar21 = (int *)FUN_007a44c0((double)param_3,param_1);
  if (*piVar21 != 0) {
    piVar24 = (int *)((int *)piVar21[2])[1];
    if (piVar24 == piVar21 + 1) {
      piVar24 = (int *)piVar21[2];
    }
    piVar5 = (int *)data[*data + 1];
    if (piVar5 != (int *)0x0) {
      local_120 = 0;
      dVar29 = extraout_f1;
      cVar22 = (**(code **)(*piVar5 + 0xc))(piVar5,&local_120,0,0);
      if (cVar22 != '\0') {
        iVar23 = piVar21[2];
        dVar35 = 1.1920928955078125e-07;
        local_11c = *(float *)(iVar23 + 8);
        local_118 = *(float *)(iVar23 + 0xc);
        uVar8 = (uint)((uVar17 & 0xffffffff) << 8) | (uint)(byte)(uVar17 >> 0x18);
        local_114 = *(float *)(iVar23 + 0x10);
        dVar34 = 1.0;
        iVar25 = 0;
        for (iVar23 = 0; (piVar24 != piVar21 + 1 && (iVar23 + 6 < 0x400)); iVar23 = iVar23 + 6) {
          local_108 = (float)piVar24[4] - local_114;
          dVar32 = (double)local_108;
          dVar33 = 0.0;
          local_110 = (float)piVar24[2] - local_11c;
          dVar30 = -(double)local_110;
          local_10c = (float)piVar24[3] - local_118;
          dVar28 = (double)(float)(dVar30 * dVar30 + (double)(float)(dVar32 * dVar32 + 0.0));
          dVar26 = (double)_fabs((double)(float)(dVar28 - dVar34));
          dVar31 = dVar30;
          dVar27 = dVar32;
          if ((dVar35 <= (double)(float)dVar26) &&
             (dVar31 = dVar33, dVar26 = (double)_fabs(dVar28), dVar27 = dVar31, dVar33 = dVar31,
             dVar35 <= (double)(float)dVar26)) {
            dVar27 = (double)_sqrt(dVar28);
            dVar27 = (double)(float)(dVar34 / (double)(float)dVar27);
            dVar33 = dVar31 * dVar27;
            dVar31 = (double)(float)(dVar30 * dVar27);
            dVar27 = (double)(float)(dVar32 * dVar27);
            dVar33 = (double)(float)dVar33;
          }
          *(float *)(iVar25 + local_120) = local_11c;
          fVar1 = (float)(dVar27 * dVar29);
          *(float *)(local_120 + iVar25 + 4) = local_118;
          fVar2 = (float)(dVar33 * dVar29);
          *(float *)(local_120 + iVar25 + 8) = local_114;
          iVar6 = (iVar23 + 2) * 0x10;
          fVar3 = (float)(dVar31 * dVar29);
          iVar20 = (iVar23 + 1) * 0x10;
          pfVar4 = (float *)(local_120 + iVar25);
          iVar7 = (iVar23 + 3) * 0x10;
          *pfVar4 = *pfVar4 - fVar1;
          pfVar4[1] = pfVar4[1] - fVar2;
          pfVar4[2] = pfVar4[2] - fVar3;
          *(uint *)(local_120 + iVar25 + 0xc) = uVar8;
          *(float *)(iVar20 + local_120) = local_11c;
          *(float *)(local_120 + iVar20 + 4) = local_118;
          *(float *)(local_120 + iVar20 + 8) = local_114;
          iVar19 = local_120 + iVar20;
          *(float *)(iVar20 + local_120) = *(float *)(iVar20 + local_120) + fVar1;
          *(float *)(iVar19 + 4) = *(float *)(iVar19 + 4) + fVar2;
          *(float *)(iVar19 + 8) = *(float *)(iVar19 + 8) + fVar3;
          *(uint *)(local_120 + iVar25 + 0x1c) = uVar8;
          iVar20 = piVar24[4];
          iVar19 = piVar24[3];
          *(int *)(iVar6 + local_120) = piVar24[2];
          *(int *)(local_120 + iVar6 + 4) = iVar19;
          *(int *)(local_120 + iVar6 + 8) = iVar20;
          iVar20 = local_120 + iVar6;
          *(float *)(iVar6 + local_120) = *(float *)(iVar6 + local_120) - fVar1;
          *(float *)(iVar20 + 4) = *(float *)(iVar20 + 4) - fVar2;
          *(float *)(iVar20 + 8) = *(float *)(iVar20 + 8) - fVar3;
          *(uint *)(local_120 + iVar25 + 0x2c) = uVar8;
          *(float *)(iVar7 + local_120) = local_11c;
          *(float *)(local_120 + iVar7 + 4) = local_118;
          *(float *)(local_120 + iVar7 + 8) = local_114;
          iVar20 = local_120 + iVar7;
          *(float *)(iVar7 + local_120) = *(float *)(iVar7 + local_120) + fVar1;
          *(float *)(iVar20 + 4) = *(float *)(iVar20 + 4) + fVar2;
          *(float *)(iVar20 + 8) = *(float *)(iVar20 + 8) + fVar3;
          *(uint *)(local_120 + iVar25 + 0x3c) = uVar8;
          iVar6 = (iVar23 + 5) * 0x10;
          iVar7 = (iVar23 + 4) * 0x10;
          iVar20 = piVar24[4];
          iVar19 = piVar24[3];
          *(int *)(iVar7 + local_120) = piVar24[2];
          *(int *)(local_120 + iVar7 + 4) = iVar19;
          *(int *)(local_120 + iVar7 + 8) = iVar20;
          pfVar4 = (float *)(iVar7 + local_120);
          *pfVar4 = *pfVar4 + fVar1;
          pfVar4[1] = pfVar4[1] + fVar2;
          pfVar4[2] = pfVar4[2] + fVar3;
          *(uint *)(local_120 + iVar25 + 0x4c) = uVar8;
          iVar20 = piVar24[4];
          iVar19 = piVar24[3];
          *(int *)(iVar6 + local_120) = piVar24[2];
          *(int *)(local_120 + iVar6 + 4) = iVar19;
          *(int *)(local_120 + iVar6 + 8) = iVar20;
          iVar20 = local_120 + iVar6;
          *(float *)(iVar6 + local_120) = *(float *)(iVar6 + local_120) - fVar1;
          *(float *)(iVar20 + 4) = *(float *)(iVar20 + 4) - fVar2;
          *(float *)(iVar20 + 8) = *(float *)(iVar20 + 8) - fVar3;
          *(uint *)(local_120 + iVar25 + 0x5c) = uVar8;
          iVar25 = iVar25 + 0x60;
          local_11c = (float)piVar24[2];
          local_118 = (float)piVar24[3];
          local_114 = (float)piVar24[4];
          piVar24 = (int *)piVar24[1];
        }
        (**(code **)(*piVar5 + 0x10))(piVar5,1);
        ref2::rend::States::push();
        iVar25 = ref2::rend::States::m_topStack;
        if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
          local_d0 = 0.0;
          fStack_cc = 0.0;
          DAT_00975218 = 0;
          local_c8 = 0.0;
          fStack_c4 = 1.0;
          DAT_00975220 = 0x3f800000;
          local_e0 = 0.0;
          fStack_dc = 0.0;
          DAT_00975208 = 0;
          local_d8 = 1.0;
          fStack_d4 = 0.0;
          DAT_00975210 = 0x3f80000000000000;
          local_f0 = 0.0;
          fStack_ec = 1.0;
          DAT_009751f8 = 0x3f800000;
          local_e8 = 0.0;
          fStack_e4 = 0.0;
          DAT_00975200 = 0;
          local_100 = 1.0;
          fStack_fc = 0.0;
          ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
          local_f8 = 0.0;
          fStack_f4 = 0.0;
          DAT_009751f0 = 0;
          __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
        }
        uVar16 = DAT_00975220;
        uVar15 = DAT_00975218;
        uVar14 = DAT_00975210;
        uVar13 = DAT_00975208;
        uVar12 = DAT_00975200;
        uVar11 = DAT_009751f8;
        uVar10 = DAT_009751f0;
        uVar9 = ref2::BaseMatrix4<float>::getIdentity()::identity;
        local_c0 = ref2::BaseMatrix4<float>::getIdentity()::identity;
        local_b8 = DAT_009751f0;
        local_b0 = DAT_009751f8;
        local_a8 = DAT_00975200;
        local_a0 = DAT_00975208;
        local_98 = DAT_00975210;
        local_90 = DAT_00975218;
        local_88 = DAT_00975220;
        DAT_009ba9cb = 0;
        if (*(char *)(ref2::rend::States::m_topStack + 0x13) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 0x13;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 0x13) = 1;
        }
        iVar25 = ref2::rend::States::m_topStack;
        *(undefined8 *)(ref2::rend::States::m_topStack + 0x284) = uVar9;
        *(undefined8 *)(iVar25 + 0x28c) = uVar10;
        *(undefined8 *)(iVar25 + 0x294) = uVar11;
        *(undefined8 *)(iVar25 + 0x29c) = uVar12;
        *(undefined8 *)(iVar25 + 0x2a4) = uVar13;
        *(undefined8 *)(iVar25 + 0x2ac) = uVar14;
        *(undefined8 *)(iVar25 + 0x2b4) = uVar15;
        *(undefined8 *)(iVar25 + 700) = uVar16;
        (**(code **)(*ref2::rend::States::m_device + 0x94))
                  (ref2::rend::States::m_device,0x100,&local_c0);
        DAT_009baa01 = 0;
        DAT_009b1dcc = 2;
        DAT_009b1ddc = 0;
        DAT_009b1dec = 0;
        (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,1,2);
        (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,2,0);
        (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,3,0);
        iVar25 = ref2::rend::States::m_topStack;
        if (*(char *)(ref2::rend::States::m_topStack + 0x49) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 0x49;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 0x49) = 1;
        }
        *(undefined4 *)(ref2::rend::States::m_topStack + 0x724) = 2;
        *(undefined4 *)(ref2::rend::States::m_topStack + 0x734) = 0;
        *(undefined4 *)(ref2::rend::States::m_topStack + 0x744) = 0;
        DAT_009ba9d0 = 0;
        DAT_009b1a2c = 0;
        (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x89,0);
        iVar25 = ref2::rend::States::m_topStack;
        if (*(char *)(ref2::rend::States::m_topStack + 0x18) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 0x18;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 0x18) = 1;
        }
        *(undefined1 *)(ref2::rend::States::m_topStack + 900) = 0;
        DAT_009ba9c3 = 0;
        DAT_009b1a18 = 1;
        (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,7,1);
        iVar25 = ref2::rend::States::m_topStack;
        if (*(char *)(ref2::rend::States::m_topStack + 0xb) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 0xb;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 0xb) = 1;
        }
        *(undefined4 *)(ref2::rend::States::m_topStack + 0x370) = 1;
        DAT_009ba9bf = 0;
        DAT_009b19f8 = 0;
        (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1b,0);
        iVar25 = ref2::rend::States::m_topStack;
        if (*(char *)(ref2::rend::States::m_topStack + 7) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 7;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 7) = 1;
        }
        *(undefined1 *)(ref2::rend::States::m_topStack + 0x350) = 0;
        ref2::rend::States::setFogEnable(0);
        DAT_009ba9ce = 0;
        DAT_009b1fc8 = 1;
        (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x16,1);
        iVar25 = ref2::rend::States::m_topStack;
        if (*(char *)(ref2::rend::States::m_topStack + 0x16) == '\0') {
          iVar20 = *(int *)(ref2::rend::States::m_topStack + 0x280);
          *(undefined4 *)(ref2::rend::States::m_topStack + iVar20 * 4 + 0x80) = 0x16;
          *(int *)(iVar25 + 0x280) = iVar20 + 1;
          *(undefined1 *)(ref2::rend::States::m_topStack + 0x16) = 1;
        }
        *(undefined4 *)(ref2::rend::States::m_topStack + 0x920) = 1;
        (**(code **)(*ref2::rend::renderer + 0x78))(ref2::rend::renderer,piVar5,0);
        uVar17 = (longlong)iVar23 / 3 + ((longlong)iVar23 >> 0x3f) & 0xffffffff;
        (**(code **)(*ref2::rend::renderer + 0x84))
                  (ref2::rend::renderer,4,0,uVar17 - ((longlong)(uVar17 << 0x20) >> 0x3f));
        ref2::rend::States::pop();
        uVar18 = (ulonglong)*data + 1;
        uVar17 = (uVar18 & 7) * 0x20000000 + ((longlong)(uVar18 << 0x20) >> 0x3f);
        *data = ((uint)((uVar17 & 0xffffffff) << 3) | (uint)uVar17 >> 0x1d) - ((int)uVar18 >> 0x1f);
      }
    }
  }
  FUN_007a450c();
  return;
}


