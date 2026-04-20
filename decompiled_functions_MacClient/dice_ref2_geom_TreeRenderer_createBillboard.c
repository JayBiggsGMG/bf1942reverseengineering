/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::createBillboard
 * Entry: 00333ef4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::createBillboard(dice::ref2::geom::ITreeMeshTemplate*) */

void __thiscall
dice::ref2::geom::TreeRenderer::createBillboard(TreeRenderer *this,ITreeMeshTemplate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  TreeRenderer *this_00;
  char cVar14;
  TreeMesh *pTVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  float *pfVar10;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar11;
  BaseVector3 *pBVar12;
  BaseVector3 *pBVar13;
  longlong lVar15;
  int *piVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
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
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int *local_24c;
  IMemTexture2D *local_248;
  int *local_244;
  int *local_240;
  ITexture2D *local_23c;
  undefined4 local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  string asStack_204 [12];
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1a4 [12];
  undefined **local_198;
  undefined4 local_194;
  undefined **local_190;
  undefined4 local_18c;
  undefined4 local_188;
  int *local_184;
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
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  uint uStack_fc;
  undefined4 local_f8;
  uint uStack_f4;
  undefined **local_f0;
  undefined **local_ec;
  uint local_e8;
  
  lVar15 = (longlong)(int)param_1;
  this_00 = (TreeRenderer *)FUN_007a4498(this);
  piVar16 = (int *)lVar15;
  cVar14 = (**(code **)(*piVar16 + 0x30))(lVar15);
  if (cVar14 != '\0') {
    (**(code **)(*piVar16 + 0x2c))(lVar15,0);
    local_e8 = (**(code **)(*(int *)this_00 + 0x3c))(this_00);
    (**(code **)(*(int *)this_00 + 0x38))(this_00,0);
    local_194 = 1;
    local_18c = 1;
    local_f0 = &PTR_addRef_0096dfcc;
    local_ec = &PTR_addRef_0096e024;
    local_188 = 0;
    local_198 = &PTR_addRef_0096dfcc;
    local_184 = (int *)0x0;
    local_190 = &PTR_addRef_0096e024;
    pTVar6 = (TreeMesh *)(**(code **)(*piVar16 + 0x18))(lVar15);
    local_180 = 1.0;
    local_17c = 0.0;
    local_178 = 0.0;
    local_174 = 0.0;
    local_170 = 0.0;
    local_16c = 1.0;
    local_168 = 0.0;
    local_164 = 0.0;
    local_160 = 0.0;
    local_15c = 0.0;
    local_158 = 1.0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 1.0;
    local_210 = 1.0;
    local_20c = 1.0;
    local_208 = 1.0;
    (**(code **)(*(int *)pTVar6 + 0x48))(pTVar6,&local_210);
    (**(code **)(*(int *)pTVar6 + 0x24))(pTVar6,&local_180);
    local_24c = (int *)0x0;
    SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView>::create
              ((SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView> *)
               &local_24c,(uint)2.5184543e-32);
    (**(code **)(*local_24c + 0x28))(0x3f847ae140000000);
    (**(code **)(*local_24c + 0x30))(0x407f400000000000);
    (**(code **)(*local_24c + 0x40))(local_24c,1);
    (**(code **)(*local_24c + 0x48))((double)((float)piVar16[0x29] * 2.0));
    (**(code **)(*local_24c + 0x50))((double)((float)piVar16[0x2a] * 2.0));
    piVar7 = (int *)(**(code **)(*piVar16 + 0x38))(lVar15);
    iVar1 = *piVar7;
    iVar8 = (**(code **)(*piVar16 + 0x38))(lVar15);
    uVar2 = *(undefined4 *)(iVar8 + 4);
    iVar8 = (**(code **)(*piVar16 + 0x38))(lVar15);
    uVar3 = *(uint *)(iVar8 + 8);
    local_248 = (IMemTexture2D *)0x0;
    SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
              ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
               &local_248,(uint)7.1468e-40);
    (**(code **)(*(int *)local_248 + 0x3c))
              (local_248,(longlong)iVar1 * (longlong)(int)uVar3,uVar2,1,2);
    rend::States::push();
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x18;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 0;
    DAT_009ba9d1 = 0;
    DAT_009b1a2d = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1d,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x19) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x19;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x19) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x385) = 0;
    rend::States::setFogEnable(0);
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x16;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x16) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x920) = 1;
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0xc) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0xc;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0xc) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x368) = 0;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 4;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 8) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 8;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 8) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x344) = 0;
    DAT_009baa01 = 0;
    DAT_009b1dcc = 4;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,3);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x49;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 3;
    DAT_009baa05 = 0;
    DAT_009b1dfc = 4;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,3);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4d;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x774) = 3;
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 1;
    DAT_009b1de0 = 2;
    DAT_009b1df0 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4a;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 1;
    DAT_009b1e10 = 2;
    DAT_009b1e20 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4e) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x4e;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x758) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x768) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x778) = 0;
    puVar9 = (undefined8 *)(**(code **)(*local_24c + 100))();
    iVar8 = rend::States::m_topStack;
    DAT_009ba9cd = 0;
    if (*(char *)(rend::States::m_topStack + 0x15) == '\0') {
      iVar4 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x15;
      *(int *)(iVar8 + 0x280) = iVar4 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x15) = 1;
    }
    iVar8 = rend::States::m_topStack;
    uVar18 = puVar9[1];
    *(undefined8 *)(rend::States::m_topStack + 0x304) = *puVar9;
    *(undefined8 *)(iVar8 + 0x30c) = uVar18;
    uVar18 = puVar9[3];
    *(undefined8 *)(iVar8 + 0x314) = puVar9[2];
    *(undefined8 *)(iVar8 + 0x31c) = uVar18;
    uVar18 = puVar9[5];
    *(undefined8 *)(iVar8 + 0x324) = puVar9[4];
    *(undefined8 *)(iVar8 + 0x32c) = uVar18;
    uVar18 = puVar9[7];
    *(undefined8 *)(iVar8 + 0x334) = puVar9[6];
    *(undefined8 *)(iVar8 + 0x33c) = uVar18;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,puVar9);
    std::string::string(asStack_204,"");
    local_244 = (int *)(**(code **)(*rend::renderer + 0xb4))
                                 (rend::renderer,iVar1,uVar2,1,2,0x28,asStack_204,0);
    std::string::~string(asStack_204);
    local_240 = (int *)(**(code **)(*rend::renderer + 0xb0))
                                 (rend::renderer,iVar1,uVar2,0x12,1,0x28,0);
    (**(code **)(*rend::renderer + 0x58))(rend::renderer,local_244);
    uVar17 = 0;
    if (uVar3 != 0) {
      local_238 = 0xffffffff;
      dVar26 = 1000.0;
      dVar27 = -1000.0;
      dVar34 = 4503599627370496.0;
      dVar35 = 360.0;
      dVar33 = 1.0;
      dVar36 = 0.5;
      dVar37 = 0.0;
      dVar22 = 0.01745329238474369;
      uVar18 = 7;
      dVar21 = 2.0;
      dVar32 = 1.1920928955078125e-07;
      dVar28 = dVar26;
      dVar29 = dVar27;
      dVar30 = dVar26;
      dVar31 = dVar27;
      for (; uVar17 < uVar3; uVar17 = uVar17 + 1) {
        local_100 = 0x43300000;
        local_f8 = 0x43300000;
        local_140 = (float)dVar33;
        local_13c = (float)dVar37;
        local_138 = (float)dVar37;
        local_134 = (float)dVar37;
        local_130 = (float)dVar37;
        local_12c = (float)dVar33;
        local_128 = (float)dVar37;
        local_124 = (float)dVar37;
        dVar25 = (double)(float)(dVar22 * (double)((float)(dVar35 / (double)(float)((double)CONCAT44
                                                  (0x43300000,uVar3) - dVar34)) *
                                                  (float)(dVar36 + (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar17) - dVar34))));
        local_120 = (float)dVar37;
        local_11c = (float)dVar37;
        local_118 = (float)dVar33;
        local_114 = (float)dVar37;
        local_110 = (float)dVar37;
        local_10c = (float)dVar37;
        local_108 = (float)dVar37;
        local_104 = (float)dVar33;
        uStack_fc = uVar3;
        uStack_f4 = uVar17;
        iVar8 = (**(code **)(*(int *)pTVar6 + 0x1c))();
        if (*(char *)(iVar8 + 0x20) != '\0') {
          LocalBoundingBox::calcRadius();
        }
        local_234 = (float)dVar37;
        local_22c = (float)(dVar21 * (double)*(float *)(iVar8 + 0x18));
        local_230 = (float)dVar37;
        dVar20 = dVar26;
        if ((dVar25 <= dVar26) && (dVar20 = dVar25, dVar25 < dVar27)) {
          dVar20 = dVar27;
        }
        dVar20 = (double)_sin(dVar20);
        dVar23 = (double)(float)dVar20;
        dVar20 = dVar26;
        if ((dVar25 <= dVar26) && (dVar20 = dVar25, dVar25 < dVar27)) {
          dVar20 = dVar27;
        }
        dVar20 = (double)_cos(dVar20);
        dVar23 = (double)(float)(-dVar23 * (double)local_234 + (double)((float)dVar20 * local_22c));
        dVar20 = dVar28;
        if ((dVar25 <= dVar28) && (dVar20 = dVar25, dVar25 < dVar29)) {
          dVar20 = dVar29;
        }
        dVar20 = (double)_cos(dVar20);
        dVar24 = (double)(float)dVar20;
        dVar20 = dVar30;
        if ((dVar25 <= dVar30) && (dVar20 = dVar25, dVar25 < dVar31)) {
          dVar20 = dVar31;
        }
        dVar25 = (double)_sin(dVar20);
        local_224 = (float)dVar37;
        local_220 = (float)dVar23;
        local_228 = (float)(dVar24 * (double)local_234 + (double)((float)dVar25 * local_22c));
        pfVar10 = (float *)(**(code **)(*(int *)pTVar6 + 0x1c))();
        local_1ac = pfVar10[1] + pfVar10[4];
        local_1a8 = pfVar10[2] + pfVar10[5];
        local_1b0 = *pfVar10 + pfVar10[3];
        local_224 = (float)((double)local_1ac * dVar36);
        local_1f0 = (float)((double)local_1a8 * dVar36);
        local_1f8 = (float)((double)local_1b0 * dVar36);
        local_21c = (float)dVar37;
        local_214 = (float)dVar37;
        local_1ec = (float)dVar37;
        local_1e8 = (float)dVar33;
        local_1e4 = (float)dVar37;
        local_218 = local_224;
        local_1f4 = local_224;
        local_1bc = local_1f8;
        local_1b8 = local_224;
        local_1b4 = local_1f0;
        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_140);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_1a4,(BaseVector3 *)&local_21c);
        pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar11,(BaseVector3 *)aBStack_1a4);
        pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
        dVar25 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar11);
        if (dVar32 <= dVar25) {
          pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                    (pBVar11,(float)(dVar33 / dVar25));
          pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
          dVar25 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar11,(BaseVector3 *)&local_1ec);
          dVar25 = (double)abs((float)(dVar25 - dVar33));
          if (dVar32 <= dVar25) {
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
            dVar25 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                       (pBVar11,(BaseVector3 *)&local_1ec);
            dVar25 = (double)abs((float)(dVar33 + dVar25));
            if (dVar32 <= dVar25) {
              pBVar12 = (BaseVector3 *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        (pBVar11,(BaseVector3 *)&local_1ec,pBVar12);
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar11);
              pBVar12 = (BaseVector3 *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,0);
              pBVar13 = (BaseVector3 *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,2);
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar11,pBVar13,pBVar12);
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar11);
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_140,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar11,(BaseVector3 *)&local_228);
            }
          }
        }
        else {
          BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_140);
        }
        (**(code **)(*local_24c + 0x58))(local_24c,&local_140);
        (**(code **)(*rend::renderer + 0x54))
                  (0x3ff0000000000000,rend::renderer,3,0xffffffffff000000);
        (**(code **)(*rend::renderer + 0x4c))();
        DAT_009ba9db = 0;
        DAT_009b1fcc = (undefined4)uVar18;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xa8,7);
        iVar8 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x23) == '\0') {
          iVar4 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x23;
          *(int *)(iVar8 + 0x280) = iVar4 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x23) = 1;
        }
        *(int *)(rend::States::m_topStack + 0x924) = (int)uVar18;
        puVar9 = (undefined8 *)(**(code **)(*local_24c + 0x60))();
        iVar8 = rend::States::m_topStack;
        DAT_009ba9cc = 0;
        if (*(char *)(rend::States::m_topStack + 0x14) == '\0') {
          iVar4 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x14;
          *(int *)(iVar8 + 0x280) = iVar4 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x14) = 1;
        }
        iVar8 = rend::States::m_topStack;
        uVar19 = puVar9[1];
        *(undefined8 *)(rend::States::m_topStack + 0x2c4) = *puVar9;
        *(undefined8 *)(iVar8 + 0x2cc) = uVar19;
        uVar19 = puVar9[3];
        *(undefined8 *)(iVar8 + 0x2d4) = puVar9[2];
        *(undefined8 *)(iVar8 + 0x2dc) = uVar19;
        uVar19 = puVar9[5];
        *(undefined8 *)(iVar8 + 0x2e4) = puVar9[4];
        *(undefined8 *)(iVar8 + 0x2ec) = uVar19;
        uVar19 = puVar9[7];
        *(undefined8 *)(iVar8 + 0x2f4) = puVar9[6];
        *(undefined8 *)(iVar8 + 0x2fc) = uVar19;
        (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,2,puVar9);
        uVar5 = *(undefined4 *)(pTVar6 + 0x164);
        *(undefined4 *)(pTVar6 + 0x164) = 0xffffffff;
        TreeMesh::realDraw(pTVar6,local_24c,0,1);
        DAT_009ba9db = 0;
        DAT_009b1fcc = 8;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xa8,8);
        iVar8 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x23) == '\0') {
          iVar4 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x23;
          *(int *)(iVar8 + 0x280) = iVar4 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x23) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x924) = 8;
        puVar9 = (undefined8 *)(**(code **)(*local_24c + 0x60))();
        iVar8 = rend::States::m_topStack;
        DAT_009ba9cc = 0;
        if (*(char *)(rend::States::m_topStack + 0x14) == '\0') {
          iVar4 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x14;
          *(int *)(iVar8 + 0x280) = iVar4 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x14) = 1;
        }
        iVar8 = rend::States::m_topStack;
        uVar19 = puVar9[1];
        *(undefined8 *)(rend::States::m_topStack + 0x2c4) = *puVar9;
        *(undefined8 *)(iVar8 + 0x2cc) = uVar19;
        uVar19 = puVar9[3];
        *(undefined8 *)(iVar8 + 0x2d4) = puVar9[2];
        *(undefined8 *)(iVar8 + 0x2dc) = uVar19;
        uVar19 = puVar9[5];
        *(undefined8 *)(iVar8 + 0x2e4) = puVar9[4];
        *(undefined8 *)(iVar8 + 0x2ec) = uVar19;
        uVar19 = puVar9[7];
        *(undefined8 *)(iVar8 + 0x2f4) = puVar9[6];
        *(undefined8 *)(iVar8 + 0x2fc) = uVar19;
        (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,2,puVar9);
        TreeMesh::realDraw(pTVar6,local_24c,&local_198,1);
        *(undefined4 *)(pTVar6 + 0x164) = uVar5;
        (**(code **)(*rend::renderer + 0x50))();
        std::string::string(asStack_204,"");
        local_23c = (ITexture2D *)
                    (**(code **)(*rend::renderer + 0xb4))
                              (rend::renderer,iVar1,uVar2,1,2,0x44,asStack_204,0);
        std::string::~string(asStack_204);
        (**(code **)(*rend::renderer + 0xa4))(rend::renderer,0,0,local_244,local_23c);
        copySlice(this_00,local_248,local_23c,uVar17,uVar3);
        if (local_23c != (ITexture2D *)0x0) {
          (**(code **)(*(int *)local_23c + 4))();
        }
      }
    }
    rend::States::pop();
    uVar18 = (**(code **)(*rend::renderer + 0xc0))();
    (**(code **)(*rend::renderer + 0x58))(rend::renderer,0,uVar18);
    std::operator+(asStack_1e0,(char *)(this_00 + 8));
    uVar18 = (**(code **)(*piVar16 + 0x14))(lVar15);
    std::operator+(asStack_1d4,asStack_1e0,uVar18);
    std::operator+(asStack_1c8,(char *)asStack_1d4);
    (**(code **)(*rend::textureManager + 0x14))(rend::textureManager,asStack_1c8,local_248);
    std::string::~string(asStack_1c8);
    std::string::~string(asStack_1d4);
    std::string::~string(asStack_1e0);
    (**(code **)(*(int *)this_00 + 0x38))(this_00,local_e8 & 0xff);
    (**(code **)(*piVar16 + 0x2c))(lVar15,1);
    (**(code **)(*piVar16 + 0x74))(lVar15);
    if (local_240 != (int *)0x0) {
      (**(code **)(*local_240 + 4))();
    }
    if (local_244 != (int *)0x0) {
      (**(code **)(*local_244 + 4))();
    }
    if (local_248 != (IMemTexture2D *)0x0) {
      (**(code **)(*(int *)local_248 + 4))();
    }
    if (local_24c != (int *)0x0) {
      (**(code **)(*local_24c + 4))();
    }
    if (pTVar6 != (TreeMesh *)0x0) {
      (**(code **)(*(int *)pTVar6 + 4))();
    }
    local_198 = local_f0;
    local_190 = local_ec;
    if (local_184 != (int *)0x0) {
      (**(code **)(*local_184 + 4))();
    }
  }
  FUN_007a44e4();
  return;
}


