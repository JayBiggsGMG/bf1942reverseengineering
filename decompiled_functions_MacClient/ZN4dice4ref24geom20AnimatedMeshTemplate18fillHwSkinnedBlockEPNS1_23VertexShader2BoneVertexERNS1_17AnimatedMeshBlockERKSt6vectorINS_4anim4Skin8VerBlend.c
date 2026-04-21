/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom20AnimatedMeshTemplate18fillHwSkinnedBlockEPNS1_23VertexShader2BoneVertexERNS1_17AnimatedMeshBlockERKSt6vectorINS_4anim4Skin8VerBlendESaISK_EERjjjRNS0_16LocalBoundingBoxE
 * Entry: 002fc1dc
 * Naming: semantic
 */


void __ZN4dice4ref24geom20AnimatedMeshTemplate18fillHwSkinnedBlockEPNS1_23VertexShader2BoneVertexERNS1_17AnimatedMeshBlockERKSt6vectorINS_4anim4Skin8VerBlendESaISK_EERjjjRNS0_16LocalBoundingBoxE
               (int param_1,uint param_2,int param_3,uint *param_4,int *param_5,uint param_6,
               ulonglong param_7,float *param_8)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  ushort *puVar10;
  char cVar15;
  int *piVar11;
  int iVar12;
  uint uVar13;
  ostream *poVar14;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  int iVar21;
  Vec3 *pVVar22;
  int iVar23;
  ulonglong uVar24;
  longlong lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  uint uStack0000001c;
  int iStack00000020;
  uint *puStack00000024;
  int *piStack00000028;
  VertexHashTable aVStack_c240 [49120];
  undefined1 *local_260;
  uint local_240;
  int local_23c;
  __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
  a_Stack_238 [4];
  undefined1 auStack_234 [4];
  __wrap_iterator a_Stack_230 [4];
  undefined1 auStack_22c [4];
  __wrap_iterator a_Stack_228 [4];
  undefined1 auStack_224 [4];
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  string asStack_1f0 [12];
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  string asStack_1cc [12];
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  int local_1a8;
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
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_150 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_144 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_138 [16];
  Debug aDStack_128 [32];
  ostream aoStack_108 [120];
  longlong local_90;
  longlong local_88;
  longlong local_80;
  uint local_78;
  uint local_74;
  
  uStack0000001c = param_2;
  iStack00000020 = param_3;
  puStack00000024 = param_4;
  piStack00000028 = param_5;
  local_260 = (undefined1 *)register0x0000000c;
  local_74 = (**(code **)(**(int **)(param_3 + 0x14) + 0x28))();
  local_23c = 0;
  cVar15 = (**(code **)(**(int **)(iStack00000020 + 0x74) + 0xc))
                     (*(int **)(iStack00000020 + 0x74),&stack0x0000001c,0,0);
  if ((cVar15 != '\0') &&
     (cVar15 = (**(code **)(**(int **)(iStack00000020 + 0x14) + 0xc))
                         (*(int **)(iStack00000020 + 0x14),&local_23c,0,0), cVar15 != '\0')) {
    ___cxa_vec_ctor(aVStack_c240,0x1000,0xc,
                    std::
                    vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                    ::vector,std::
                             vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                             ::~vector);
    dVar33 = 10.0;
    uVar19 = (ulonglong)*puStack00000024;
    uVar24 = uVar19 + (ulonglong)puStack00000024[1] * 0x18;
    iVar21 = 0;
    for (; (uVar19 & 0xffffffff) != (uVar24 & 0xffffffff); uVar19 = uVar19 + 0x18) {
      pfVar16 = (float *)uVar19;
      local_90 = (longlong)(int)(dVar33 * (double)pfVar16[2]);
      local_88 = (longlong)(int)(dVar33 * (double)*pfVar16);
      local_80 = (longlong)(int)(dVar33 * (double)pfVar16[1]);
      local_1a4 = *pfVar16;
      local_1a0 = pfVar16[1];
      local_19c = pfVar16[2];
      local_240 = local_240 & 0xffffff;
      local_1a8 = iVar21;
      std::
      __vec_deleter<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::push_back(aVStack_c240 +
                  ((int)(dVar33 * (double)pfVar16[1]) +
                   (int)(dVar33 * (double)pfVar16[2]) + (int)(dVar33 * (double)*pfVar16) & 0xfffU) *
                  0xc,&local_1a8,local_240);
      iVar21 = iVar21 + 1;
    }
    dVar33 = 9.99999905104687e-09;
    dVar35 = 0.0;
    iVar27 = param_1 + param_6 * 4;
    dVar34 = 1.0;
    iVar21 = 0;
    lVar25 = 0;
    iVar26 = param_1 + param_6 * 0x70;
    uVar20 = 0x7ac230;
    for (local_78 = 0; local_78 < local_74; local_78 = local_78 + 1) {
      pVVar22 = (Vec3 *)(local_23c + iVar21);
      dice::ref2::geom::VertexHashTable::hashValue(aVStack_c240,pVVar22);
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar15 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_238,auStack_234);
        if (cVar15 == '\0') break;
        piVar11 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_238);
        dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_150,(BaseVector3 *)pVVar22);
        dVar32 = (double)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                         getMagnitudeSqr(aBStack_150);
        if (dVar32 < dVar33) {
          iVar28 = *piVar11;
          goto LAB_002fc5b8;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_238);
      }
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      std::
      __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
      ::operator=(a_Stack_238,a_Stack_230);
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar15 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_238,auStack_22c);
        if (cVar15 == '\0') break;
        piVar11 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_238);
        dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_144,(BaseVector3 *)pVVar22);
        dVar32 = (double)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                         getMagnitudeSqr(aBStack_144);
        if (dVar32 < dVar33) {
          iVar28 = *piVar11;
          goto LAB_002fc5b8;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_238);
      }
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      std::
      __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
      ::operator=(a_Stack_238,a_Stack_228);
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar15 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_238,auStack_224);
        if (cVar15 == '\0') break;
        piVar11 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_238);
        dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_138,(BaseVector3 *)pVVar22);
        dVar32 = (double)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                         getMagnitudeSqr(aBStack_138);
        if (dVar32 < dVar33) {
          iVar28 = *piVar11;
          goto LAB_002fc5b8;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_238);
      }
      iVar28 = -1;
LAB_002fc5b8:
      iVar8 = (int)lVar25;
      if (iVar28 == -1) {
        local_1c0 = (float)dVar34;
        local_1bc = (float)dVar35;
        iVar28 = uStack0000001c + iVar8;
        local_1b8 = (float)dVar35;
        uVar19 = 0;
        *(float *)(iVar28 + 0xc) = local_1c0;
        *(float *)(iVar28 + 0x10) = local_1bc;
        *(float *)(iVar28 + 0x14) = local_1b8;
        *(undefined4 *)(iVar28 + 0x24) = 0;
        if ((param_7 & 0xffffffff) != 0) {
          local_1b4 = (float)dVar35;
          local_1b0 = (float)dVar35;
          local_1ac = (float)dVar35;
          if (8 < (param_7 & 0xffffffff)) {
            uVar24 = (param_7 - 1 << 0x20) >> 0x23;
            lVar17 = (ulonglong)uStack0000001c + lVar25;
            uVar9 = param_7 - 8 & 0xffffffff;
            while (uVar9 != 0) {
              iVar28 = (int)lVar17;
              *(float *)(iVar28 + 0x28) = local_1b4;
              uVar19 = uVar19 + 8;
              *(float *)(iVar28 + 0x2c) = local_1b0;
              *(float *)(iVar28 + 0x30) = local_1ac;
              *(float *)(iVar28 + 0x34) = local_1b4;
              *(float *)(iVar28 + 0x38) = local_1b0;
              *(float *)(iVar28 + 0x3c) = local_1ac;
              *(float *)(iVar28 + 0x40) = local_1b4;
              *(float *)(iVar28 + 0x44) = local_1b0;
              *(float *)(iVar28 + 0x48) = local_1ac;
              *(float *)(iVar28 + 0x4c) = local_1b4;
              *(float *)(iVar28 + 0x50) = local_1b0;
              *(float *)(iVar28 + 0x54) = local_1ac;
              *(float *)(iVar28 + 0x58) = local_1b4;
              *(float *)(iVar28 + 0x5c) = local_1b0;
              *(float *)(iVar28 + 0x60) = local_1ac;
              *(float *)(iVar28 + 100) = local_1b4;
              *(float *)(iVar28 + 0x68) = local_1b0;
              *(float *)(iVar28 + 0x6c) = local_1ac;
              *(float *)(iVar28 + 0x70) = local_1b4;
              *(float *)(iVar28 + 0x74) = local_1b0;
              *(float *)(iVar28 + 0x78) = local_1ac;
              *(float *)(iVar28 + 0x7c) = local_1b4;
              *(float *)(iVar28 + 0x80) = local_1b0;
              *(float *)(iVar28 + 0x84) = local_1ac;
              lVar17 = lVar17 + 0x60;
              uVar24 = uVar24 - 1;
              uVar9 = uVar24;
            }
          }
          lVar17 = param_7 - uVar19;
          lVar18 = uVar19 * 0xc + (ulonglong)uStack0000001c + lVar25;
          if ((uVar19 & 0xffffffff) < (param_7 & 0xffffffff)) {
            do {
              iVar28 = (int)lVar18;
              *(float *)(iVar28 + 0x28) = local_1b4;
              *(float *)(iVar28 + 0x2c) = local_1b0;
              *(float *)(iVar28 + 0x30) = local_1ac;
              lVar18 = lVar18 + 0xc;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
          }
        }
        iVar28 = local_23c + iVar21;
        puVar7 = (undefined4 *)(uStack0000001c + iVar8);
        uVar2 = *(undefined4 *)(iVar28 + 4);
        puVar7[10] = *(undefined4 *)(local_23c + iVar21);
        puVar7[0xb] = uVar2;
        puVar7[0xc] = *(undefined4 *)(iVar28 + 8);
        *puVar7 = *(undefined4 *)(iVar28 + 0x18);
        *(undefined4 *)(uStack0000001c + iVar8 + 4) = *(undefined4 *)(local_23c + iVar21 + 0x1c);
        iVar28 = local_23c + iVar21;
        local_17c = *(float *)(iVar28 + 0x10);
        iVar8 = uStack0000001c + iVar8;
        local_180 = *(float *)(iVar28 + 0xc);
        local_178 = *(float *)(iVar28 + 0x14);
        local_170 = DAT_009c3b40._4_4_ * local_178 +
                    DAT_009c3b20._4_4_ * local_180 + DAT_009c3b30._4_4_ * local_17c;
        local_174 = DAT_009c3b40._0_4_ * local_178 +
                    DAT_009c3b20._0_4_ * local_180 + DAT_009c3b30._0_4_ * local_17c;
        local_16c = DAT_009c3b48._0_4_ * local_178 +
                    DAT_009c3b28._0_4_ * local_180 + DAT_009c3b38._0_4_ * local_17c;
        local_208 = DAT_009c3b00._0_4_ * local_16c +
                    DAT_009c3ae0._0_4_ * local_174 + DAT_009c3af0._0_4_ * local_170;
        local_204 = DAT_009c3b00._4_4_ * local_16c +
                    DAT_009c3ae0._4_4_ * local_174 + DAT_009c3af0._4_4_ * local_170;
        local_200 = DAT_009c3b08._0_4_ * local_16c +
                    DAT_009c3ae8._0_4_ * local_174 + DAT_009c3af8._0_4_ * local_170;
        *(float *)(iVar8 + 0x18) = local_208;
        *(float *)(iVar8 + 0x1c) = local_204;
        *(float *)(iVar8 + 0x20) = local_200;
        pfVar16 = (float *)(local_23c + iVar21);
        local_164 = pfVar16[1];
        local_168 = *pfVar16;
        local_160 = pfVar16[2];
        local_158 = DAT_009c3b40._4_4_ * local_160 +
                    DAT_009c3b20._4_4_ * local_168 + DAT_009c3b30._4_4_ * local_164;
        local_15c = DAT_009c3b40._0_4_ * local_160 +
                    DAT_009c3b20._0_4_ * local_168 + DAT_009c3b30._0_4_ * local_164;
        local_154 = DAT_009c3b48._0_4_ * local_160 +
                    DAT_009c3b28._0_4_ * local_168 + DAT_009c3b38._0_4_ * local_164;
        local_1fc = DAT_009c3b00._0_4_ * local_154 +
                    DAT_009c3ae0._0_4_ * local_15c + DAT_009c3af0._0_4_ * local_158;
        local_1f8 = DAT_009c3b00._4_4_ * local_154 +
                    DAT_009c3ae0._4_4_ * local_15c + DAT_009c3af0._4_4_ * local_158;
        local_1f4 = DAT_009c3b08._0_4_ * local_154 +
                    DAT_009c3ae8._0_4_ * local_15c + DAT_009c3af8._0_4_ * local_158;
        if (param_8[3] < local_1fc) {
          param_8[3] = local_1fc;
        }
        if (local_1fc < *param_8) {
          *param_8 = local_1fc;
        }
        if (param_8[4] < local_1f8) {
          param_8[4] = local_1f8;
        }
        if (local_1f8 < param_8[1]) {
          param_8[1] = local_1f8;
        }
        if (param_8[5] < local_1f4) {
          param_8[5] = local_1f4;
        }
        if (local_1f4 < param_8[2]) {
          param_8[2] = local_1f4;
        }
        *(undefined1 *)(param_8 + 8) = 1;
      }
      else {
        local_1e0 = (float)dVar35;
        local_1e4 = (float)dVar35;
        iVar23 = *puStack00000024 + iVar28 * 0x18;
        *piStack00000028 = *piStack00000028 + 1;
        uVar19 = 0;
        local_1dc = (float)dVar35;
        iVar28 = uStack0000001c + iVar8;
        *(float *)(iVar28 + 0xc) = local_1e4;
        *(float *)(iVar28 + 0x10) = local_1e0;
        *(float *)(iVar28 + 0x14) = local_1dc;
        *(undefined4 *)(iVar28 + 0x24) = 0;
        if ((param_7 & 0xffffffff) != 0) {
          local_1d8 = (float)dVar35;
          local_1d4 = (float)dVar35;
          local_1d0 = (float)dVar35;
          if (8 < (param_7 & 0xffffffff)) {
            uVar24 = (param_7 - 1 << 0x20) >> 0x23;
            lVar17 = (ulonglong)uStack0000001c + lVar25;
            uVar9 = param_7 - 8 & 0xffffffff;
            while (uVar9 != 0) {
              iVar28 = (int)lVar17;
              *(float *)(iVar28 + 0x28) = local_1d8;
              uVar19 = uVar19 + 8;
              *(float *)(iVar28 + 0x2c) = local_1d4;
              *(float *)(iVar28 + 0x30) = local_1d0;
              *(float *)(iVar28 + 0x34) = local_1d8;
              *(float *)(iVar28 + 0x38) = local_1d4;
              *(float *)(iVar28 + 0x3c) = local_1d0;
              *(float *)(iVar28 + 0x40) = local_1d8;
              *(float *)(iVar28 + 0x44) = local_1d4;
              *(float *)(iVar28 + 0x48) = local_1d0;
              *(float *)(iVar28 + 0x4c) = local_1d8;
              *(float *)(iVar28 + 0x50) = local_1d4;
              *(float *)(iVar28 + 0x54) = local_1d0;
              *(float *)(iVar28 + 0x58) = local_1d8;
              *(float *)(iVar28 + 0x5c) = local_1d4;
              *(float *)(iVar28 + 0x60) = local_1d0;
              *(float *)(iVar28 + 100) = local_1d8;
              *(float *)(iVar28 + 0x68) = local_1d4;
              *(float *)(iVar28 + 0x6c) = local_1d0;
              *(float *)(iVar28 + 0x70) = local_1d8;
              *(float *)(iVar28 + 0x74) = local_1d4;
              *(float *)(iVar28 + 0x78) = local_1d0;
              *(float *)(iVar28 + 0x7c) = local_1d8;
              *(float *)(iVar28 + 0x80) = local_1d4;
              *(float *)(iVar28 + 0x84) = local_1d0;
              lVar17 = lVar17 + 0x60;
              uVar24 = uVar24 - 1;
              uVar9 = uVar24;
            }
          }
          lVar17 = param_7 - uVar19;
          lVar18 = uVar19 * 0xc + (ulonglong)uStack0000001c + lVar25;
          if ((uVar19 & 0xffffffff) < (param_7 & 0xffffffff)) {
            do {
              iVar28 = (int)lVar18;
              *(float *)(iVar28 + 0x28) = local_1d8;
              *(float *)(iVar28 + 0x2c) = local_1d4;
              *(float *)(iVar28 + 0x30) = local_1d0;
              lVar18 = lVar18 + 0xc;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
          }
        }
        local_220 = (float)dVar35;
        iVar31 = 0;
        local_21c = (float)dVar35;
        iVar28 = 0;
        iVar29 = 0;
        local_218 = (float)dVar35;
        uVar30 = 0;
        for (uVar19 = 0;
            ((uVar19 & 0xffffffff) < (ulonglong)*(uint *)(iVar23 + 0x10) &&
            ((uVar19 & 0xffffffff) < (param_7 & 0xffffffff))); uVar19 = uVar19 + 1) {
          puVar10 = (ushort *)(*(int *)(iVar23 + 0xc) + iVar28);
          iVar12 = uStack0000001c + iVar29 + iVar8;
          uVar2 = *(undefined4 *)(puVar10 + 5);
          *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(puVar10 + 3);
          *(undefined4 *)(iVar12 + 0x2c) = uVar2;
          *(undefined4 *)(iVar12 + 0x30) = *(undefined4 *)(puVar10 + 7);
          if (*(int *)(*(int *)(param_1 + 0x20c) + 0x34) == 1) {
            fVar4 = *(float *)(puVar10 + 5);
            fVar5 = *(float *)(puVar10 + 3);
            iVar12 = *DAT_009c3b64 + (uint)*puVar10 * 0xe8;
            fVar6 = *(float *)(puVar10 + 7);
            fVar1 = *(float *)(puVar10 + 1);
            local_218 = local_218 +
                        (*(float *)(iVar12 + 0x80) +
                        *(float *)(iVar12 + 0x70) * fVar6 +
                        *(float *)(iVar12 + 0x50) * fVar5 + *(float *)(iVar12 + 0x60) * fVar4) *
                        fVar1;
            local_220 = local_220 +
                        (*(float *)(iVar12 + 0x78) +
                        *(float *)(iVar12 + 0x68) * fVar6 +
                        *(float *)(iVar12 + 0x48) * fVar5 + *(float *)(iVar12 + 0x58) * fVar4) *
                        fVar1;
            local_21c = local_21c +
                        (*(float *)(iVar12 + 0x7c) +
                        *(float *)(iVar12 + 0x6c) * fVar6 +
                        *(float *)(iVar12 + 0x4c) * fVar5 + *(float *)(iVar12 + 0x5c) * fVar4) *
                        fVar1;
          }
          if ((uVar19 & 0xffffffff) < 3) {
            *(undefined4 *)(uStack0000001c + iVar8 + iVar31 + 0xc) = *(undefined4 *)(puVar10 + 1);
          }
          uVar3 = *(uint *)(iVar27 + 0x678);
          uVar13 = 0;
          uVar24 = (ulonglong)uVar3;
          for (iVar12 = iVar26; (uVar24 != 0 && ((uint)*puVar10 != *(uint *)(iVar12 + 0x218)));
              iVar12 = iVar12 + 4) {
            uVar13 = uVar13 + 1;
            uVar24 = uVar24 - 1;
          }
          if ((ulonglong)uVar13 == (ulonglong)uVar3) {
            *(uint *)(iVar26 + uVar3 * 4 + 0x218) = (uint)*puVar10;
            *(int *)(iVar27 + 0x678) = *(int *)(iVar27 + 0x678) + 1;
          }
          *(uint *)(iVar8 + uStack0000001c + 0x24) =
               *(uint *)(iVar8 + uStack0000001c + 0x24) | (uVar13 + 1) * 3 << (uVar30 & 0x3f);
          if (0x1c < *(uint *)(iVar27 + 0x678)) {
            std::string::string(asStack_1cc,(char *)((int)uVar20 + 0x64e4));
            std::string::string(asStack_1f0,(char *)((int)uVar20 + 0x64e4));
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_128,4,asStack_1cc,0,asStack_1f0);
            poVar14 = std::operator<<(aoStack_108,"lod = ");
            poVar14 = (ostream *)std::ostream::operator<<(poVar14,param_6);
            poVar14 = std::operator<<(poVar14," :");
            poVar14 = (ostream *)std::ostream::operator<<(poVar14,(void *)(param_1 + 0x678));
            poVar14 = std::operator<<(poVar14," is not supported in vertex shader! max is = ");
            std::ostream::operator<<(poVar14,0x1c);
            dice::ref2::Debug::~Debug(aDStack_128);
            std::string::~string(asStack_1f0);
            std::string::~string(asStack_1cc);
          }
          iVar28 = iVar28 + 0x12;
          iVar29 = iVar29 + 0xc;
          uVar30 = uVar30 + 8;
          iVar31 = iVar31 + 4;
        }
        pfVar16 = (float *)(local_23c + iVar21);
        fVar4 = pfVar16[3];
        fVar5 = pfVar16[4];
        fVar6 = pfVar16[5];
        if (*(int *)(*(int *)(param_1 + 0x20c) + 0x34) == 1) {
          local_188 = DAT_009c3b40._4_4_ * fVar6 +
                      DAT_009c3b20._4_4_ * fVar4 + DAT_009c3b30._4_4_ * fVar5;
          local_18c = DAT_009c3b40._0_4_ * fVar6 +
                      DAT_009c3b20._0_4_ * fVar4 + DAT_009c3b30._0_4_ * fVar5;
          local_184 = DAT_009c3b48._0_4_ * fVar6 +
                      DAT_009c3b28._0_4_ * fVar4 + DAT_009c3b38._0_4_ * fVar5;
          local_214 = DAT_009c3b00._0_4_ * local_184 +
                      DAT_009c3ae0._0_4_ * local_18c + DAT_009c3af0._0_4_ * local_188;
          local_210 = DAT_009c3b00._4_4_ * local_184 +
                      DAT_009c3ae0._4_4_ * local_18c + DAT_009c3af0._4_4_ * local_188;
          local_20c = DAT_009c3b08._0_4_ * local_184 +
                      DAT_009c3ae8._0_4_ * local_18c + DAT_009c3af8._0_4_ * local_188;
          local_198 = fVar4;
          local_194 = fVar5;
          local_190 = fVar6;
        }
        else {
          local_220 = *pfVar16;
          local_21c = pfVar16[1];
          local_218 = pfVar16[2];
          local_214 = fVar4;
          local_210 = fVar5;
          local_20c = fVar6;
        }
        puVar7 = (undefined4 *)(uStack0000001c + iVar8);
        puVar7[6] = local_214;
        puVar7[7] = local_210;
        puVar7[8] = local_20c;
        *puVar7 = *(undefined4 *)(local_23c + iVar21 + 0x18);
        *(undefined4 *)(uStack0000001c + iVar8 + 4) = *(undefined4 *)(local_23c + iVar21 + 0x1c);
        if (param_8[3] < local_220) {
          param_8[3] = local_220;
        }
        if (local_220 < *param_8) {
          *param_8 = local_220;
        }
        if (param_8[4] < local_21c) {
          param_8[4] = local_21c;
        }
        if (local_21c < param_8[1]) {
          param_8[1] = local_21c;
        }
        if (param_8[5] < local_218) {
          param_8[5] = local_218;
        }
        if (local_218 < param_8[2]) {
          param_8[2] = local_218;
        }
        *(undefined1 *)(param_8 + 8) = 1;
      }
      iVar21 = iVar21 + 0x20;
      lVar25 = lVar25 + 0x40;
    }
    (**(code **)(**(int **)(iStack00000020 + 0x14) + 0x10))(*(int **)(iStack00000020 + 0x14),1);
    (**(code **)(**(int **)(iStack00000020 + 0x74) + 0x10))(*(int **)(iStack00000020 + 0x74),1);
    if (*(int **)(iStack00000020 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iStack00000020 + 0x14) + 4))();
      *(undefined4 *)(iStack00000020 + 0x14) = 0;
    }
    *(undefined4 *)(iStack00000020 + 0x14) = *(undefined4 *)(iStack00000020 + 0x74);
    (**(code **)**(undefined4 **)(iStack00000020 + 0x74))();
    if (*(int **)(iStack00000020 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(iStack00000020 + 0x74) + 4))();
      *(undefined4 *)(iStack00000020 + 0x74) = 0;
    }
    ___cxa_vec_cleanup(aVStack_c240,0x1000,0xc,
                       std::
                       vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                       ::~vector);
  }
  return;
}


