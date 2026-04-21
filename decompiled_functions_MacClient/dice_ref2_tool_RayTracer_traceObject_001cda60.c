/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::traceObject
 * Entry: 001cda60
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::traceObject(dice::ref2::tool::BaseTracer::Object&) */

void __thiscall dice::ref2::tool::RayTracer::traceObject(RayTracer *this,Object *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  uint *puVar3;
  int *piVar6;
  undefined8 uVar4;
  char cVar17;
  longlong lVar5;
  int iVar7;
  SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView> *this_00;
  float *pfVar8;
  BaseVector4 *pBVar9;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar10;
  undefined8 *puVar11;
  Frustum *pFVar12;
  byte *pbVar13;
  int iVar14;
  ostream *poVar15;
  uint uVar16;
  int iVar19;
  ulonglong uVar18;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  undefined8 in_r13;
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
  double dVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  RayTracer *pRStack00000018;
  Object *pOStack0000001c;
  uint local_5b0;
  uint local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  int local_588 [2];
  float local_580;
  float local_57c;
  float local_578;
  float local_574;
  int *local_570;
  int local_56c;
  undefined4 local_568;
  int *local_564;
  float local_560;
  undefined4 local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  string asStack_534 [12];
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  string asStack_4b0 [12];
  string asStack_4a4 [12];
  string asStack_498 [12];
  string asStack_48c [12];
  string asStack_480 [12];
  tool local_474;
  undefined1 auStack_473 [7];
  undefined1 *local_46c;
  string asStack_468 [12];
  string asStack_45c [12];
  string asStack_450 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_444 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_438 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_42c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_420 [16];
  int local_410 [10];
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  undefined1 local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_390;
  float local_38c;
  float local_388;
  uint local_380 [10];
  int local_358 [10];
  RayTraceLight aRStack_330 [60];
  int *local_2f4;
  Debug aDStack_2f0 [32];
  ostream aoStack_2d0 [120];
  Debug aDStack_258 [32];
  ostream aoStack_238 [120];
  undefined4 local_1c0;
  uint uStack_1bc;
  undefined4 local_1b8;
  uint uStack_1b4;
  int local_1b0;
  int *local_1ac;
  ILightSampling2 *local_1a8;
  uint local_1a4;
  uint local_1a0;
  float local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  int local_188;
  float *local_184;
  int local_180;
  int local_17c;
  uint local_178;
  float *local_174;
  uint local_170;
  uint local_16c;
  void *local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  int local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  int *local_144;
  int *local_140;
  int local_13c;
  int local_138;
  float *local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  BaseVector3 *local_120;
  BaseVector3 *local_11c;
  BaseVector3 *local_118;
  BaseVector3 *local_114;
  BaseVector3 *local_110;
  BaseVector3 *local_10c;
  uint local_108;
  uint local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float *local_f8;
  uint local_f4;
  int local_f0;
  undefined4 local_dc;
  
  pRStack00000018 = (RayTracer *)FUN_007a4494(this);
  local_dc = (undefined4)in_r13;
  local_1b0 = 0x1cda80;
  local_1c0 = 0x43300000;
  abortLightMapRendering = 0;
  local_1b8 = 0x43300000;
  pOStack0000001c = param_1;
  piVar6 = (int *)world::getGeometry(*(IObject **)param_1,(IObject **)0x0);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,*(undefined4 *)(local_1b0 + 0x722ca8));
  }
  local_1ac = piVar6;
  if (piVar6 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    cVar17 = (**(code **)(*piVar6 + 0xc))(piVar6);
    if (cVar17 == '\0') {
      uVar4 = 0;
    }
    else {
      local_1a8 = (ILightSampling2 *)(**(code **)(*piVar6 + 0x10))(piVar6);
      if (local_1a8 == (ILightSampling2 *)0x0) {
        uVar4 = 0;
      }
      else {
        piVar6 = *(int **)(*(int *)(local_1b0 + 0x8c34e4) + 0x90);
        (**(code **)(*piVar6 + 0x40))(piVar6,local_1b0 + -0x58);
        (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x40))
                  (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),&local_5a8,&local_5a4,&local_5a0,
                   &local_59c);
        local_1a4 = *(uint *)(pRStack00000018 + 0x44);
        local_570 = (int *)0x0;
        local_56c = 0;
        local_568 = 0;
        gatherLights(pRStack00000018,*(IObject **)pOStack0000001c,(vector *)&local_570);
        local_1a0 = 0;
        iVar19 = *(int *)(pRStack00000018 + 0x40);
        iVar7 = iVar19 + *(int *)(pRStack00000018 + 0x44) * 0x40;
        for (; iVar19 != iVar7; iVar19 = iVar19 + 0x40) {
          if ((*(char *)(iVar19 + 0x30) != '\0') || (*(char *)(iVar19 + 0x31) != '\0')) {
            local_1a0 = 1;
          }
        }
        if ((local_1a0 != 0) && (*(int *)(pRStack00000018 + 0x1c) == 0)) {
          BaseTracer::gatherObjects((Object *)pRStack00000018);
        }
        lVar5 = 0x40000 / ((longlong)*(int *)(pRStack00000018 + 0x5c) *
                           (longlong)*(int *)(pRStack00000018 + 0x5c) & 0xffffffffU) + 1;
        local_184 = (float *)___cxa_vec_new(lVar5 * 3,0x28,0,local_1b0 + 0x667b80,0);
        local_168 = operator_new__((int)lVar5 * 0xc);
        local_164 = *(uint *)(pRStack00000018 + 0x5c);
        local_160 = local_164 * local_164;
        iVar7 = (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0xd4))();
        iVar19 = local_1b0;
        if (iVar7 == 4) {
          local_160 = local_160 << 1;
        }
        local_130 = (uint)(0x200 / (ulonglong)local_164);
        if ((local_1a0 & 0xff) != 0) {
          uVar16 = *(uint *)(local_1b0 + 0x722a90);
          dVar26 = (double)*(float *)(local_1b0 + 0x722450);
          for (iVar7 = *(int *)(pRStack00000018 + 0x40);
              iVar7 != *(int *)(pRStack00000018 + 0x40) + *(int *)(pRStack00000018 + 0x44) * 0x40;
              iVar7 = iVar7 + 0x40) {
            this_00 = (SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView> *)
                      (iVar7 + 0x3c);
            SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView>::create
                      (this_00,uVar16);
            (**(code **)(**(int **)this_00 + 0x14))
                      ((double)(float)(dVar26 * (double)*(float *)(iVar7 + 0x28)));
            (**(code **)(**(int **)this_00 + 0x28))((double)*(float *)(iVar19 + 0x7225a0));
            (**(code **)(**(int **)this_00 + 0x38))((double)*(float *)(iVar19 + 0x722428));
          }
        }
        local_19c = 0.0;
        local_564 = (int *)0x0;
        local_560 = 0.0;
        local_194 = 0;
        local_55c = 0;
        local_198 = *(int *)(pRStack00000018 + 0x58) - 1;
        piVar6 = (int *)(**(code **)(**(int **)("  <bf:setting name=\"scorelimit\">" + local_1b0) +
                                    0x70))();
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x30))();
        local_550 = pfVar8[2];
        local_554 = pfVar8[1];
        local_558 = *pfVar8;
        if (pRStack00000018[0x54] == (RayTracer)0x0) {
          for (uVar2 = (ulonglong)local_198; uVar18 = (**(code **)(*(int *)local_1a8 + 0xc))(),
              (uVar2 & 0xffffffff) < (uVar18 & 0xffffffff); uVar2 = uVar2 + 1) {
            (**(code **)(*(int *)local_1a8 + 0x10))(local_358,local_1a8,uVar2);
            local_194 = local_194 + local_358[0];
          }
        }
        else {
          local_528 = local_558 - *(float *)(pOStack0000001c + 4);
          local_524 = local_554 - *(float *)(pOStack0000001c + 8);
          local_520 = local_550 - *(float *)(pOStack0000001c + 0xc);
          local_51c = local_528;
          local_518 = local_524;
          local_514 = local_520;
          uVar4 = getNearestBlock(pRStack00000018,(Vec3 *)&local_528,local_1a8);
          local_198 = (uint)uVar4;
          (**(code **)(*(int *)local_1a8 + 0x10))(local_380,local_1a8,uVar4);
          local_194 = local_380[0];
        }
        local_190 = local_194;
        dVar26 = (double)io::System::getExactTime();
        dVar26 = (double)(float)dVar26;
        local_18c = 0;
        pBVar9 = (BaseVector4 *)BaseMatrix4<float>::getIdentity();
        bVar1 = false;
        cVar17 = BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
                           ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (pOStack0000001c + 0x10),pBVar9);
        if ((((cVar17 != '\0') &&
             (cVar17 = BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                  (pOStack0000001c + 0x20),pBVar9 + 0x10), cVar17 != '\0')) &&
            (cVar17 = BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (pOStack0000001c + 0x30),pBVar9 + 0x20), cVar17 != '\0')) &&
           (cVar17 = BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                (pOStack0000001c + 0x40),pBVar9 + 0x30), cVar17 != '\0')) {
          bVar1 = true;
        }
        iVar19 = local_1b0;
        if (bVar1) {
          local_18c = 1;
        }
        dVar30 = (double)local_550;
        dVar31 = (double)local_554;
        dVar34 = (double)*(float *)(local_1b0 + 0x72243c);
        dVar32 = (double)local_558;
        dVar33 = (double)*(float *)(local_1b0 + 0x722428);
        local_180 = *(int *)(local_1b0 + 0x722874);
        dVar39 = *(double *)(local_1b0 + 0x619068);
        dVar40 = (double)*(float *)(local_1b0 + 0x722430);
        dVar36 = (double)*(float *)(local_1b0 + 0x7224d8);
        local_178 = local_130 * local_130;
        dVar38 = (double)*(float *)(local_1b0 + 0x7226c0);
        dVar37 = (double)*(float *)(local_1b0 + 0x722440);
        dVar27 = (double)*(float *)(local_1b0 + 0x72253c);
        local_17c = (0x201 - local_164) * 4;
        local_16c = local_18c & 0xff;
        local_170 = local_1a0 & 0xff;
        dVar35 = dVar33;
        while (uVar16 = (**(code **)(*(int *)local_1a8 + 0xc))(), local_198 < uVar16) {
          (**(code **)(*(int *)local_1a8 + 0x10))(local_410,local_1a8,local_198);
          local_188 = local_410[0];
          while (local_188 != 0) {
            lVar5 = (**(code **)(*(int *)local_1a8 + 0x14))
                              (local_1a8,local_198,
                               (ulonglong)local_178 / (ulonglong)*(uint *)(pRStack00000018 + 0x44),
                               local_184);
            local_104 = (uint)lVar5;
            if ((lVar5 == 0) || ("+restart 1 +dedicated 1 %s"[iVar19 + 0x10] != '\0')) break;
            bf::Setup::handleWinMessages(*(Setup **)(local_1b0 + 0x8c34e4));
            dVar23 = (double)io::System::getExactTime();
            dVar23 = (double)(float)dVar23;
            if (local_170 != 0) {
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x58))
                        (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),
                         *(undefined4 *)(pRStack00000018 + 0x68),0);
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x54))
                        ((double)*(float *)(iVar19 + 0x722428),
                         *(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),1,0xffffff);
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x4c))();
            }
            uVar16 = 0;
            local_15c = 0;
            if (local_104 != 0) {
              if ((8 < local_104) &&
                 (uVar2 = (ulonglong)(local_104 - 1 >> 3), pfVar8 = local_184, local_104 != 8)) {
                do {
                  *(undefined1 *)(pfVar8 + 9) = 0;
                  uVar16 = uVar16 + 8;
                  *(undefined1 *)(pfVar8 + 0x13) = 0;
                  *(undefined1 *)(pfVar8 + 0x1d) = 0;
                  *(undefined1 *)(pfVar8 + 0x27) = 0;
                  *(undefined1 *)(pfVar8 + 0x31) = 0;
                  *(undefined1 *)(pfVar8 + 0x3b) = 0;
                  *(undefined1 *)(pfVar8 + 0x45) = 0;
                  *(undefined1 *)(pfVar8 + 0x4f) = 0;
                  pfVar8 = pfVar8 + 0x50;
                  uVar2 = uVar2 - 1;
                } while (uVar2 != 0);
              }
              iVar7 = local_104 - uVar16;
              pfVar8 = local_184 + uVar16 * 10;
              if (uVar16 < local_104) {
                do {
                  *(undefined1 *)(pfVar8 + 9) = 0;
                  pfVar8 = pfVar8 + 10;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            local_f8 = *(float **)(pRStack00000018 + 0x40);
            local_138 = 0;
            for (; local_f8 !=
                   (float *)(*(int *)(pRStack00000018 + 0x40) +
                            *(int *)(pRStack00000018 + 0x44) * 0x40); local_f8 = local_f8 + 0x10) {
              local_134 = local_184;
              for (local_128 = 0; local_128 < local_104; local_128 = local_128 + 1) {
                local_3dc = local_134[3];
                local_3d8 = local_134[4];
                local_3d4 = local_134[5];
                local_3d0 = local_134[6];
                local_3cc = local_134[7];
                local_3c8 = local_134[8];
                local_3c4 = *(undefined1 *)(local_134 + 9);
                fVar41 = *(float *)(pRStack00000018 + 0x60);
                local_3e0 = local_134[2] + local_3d4 * fVar41;
                local_3e4 = local_134[1] + local_3d8 * fVar41;
                local_3e8 = *local_134 + local_3dc * fVar41;
                if (local_16c == 0) {
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_444,(BaseVector3 *)&local_3e8);
                  BaseMatrix4<float>::transformVec
                            ((BaseMatrix4<float> *)(pOStack0000001c + 0x10),
                             (BaseVector3 *)aBStack_444,(BaseVector3 *)&local_3e8);
                }
                dVar24 = (double)*(float *)(pRStack00000018 + 0x50);
                if (dVar24 < dVar34) {
LAB_001ce378:
                  if ((local_18c & 0xff) == 0) {
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_438,(BaseVector3 *)&local_3dc);
                    BaseMatrix4<float>::rotateVec
                              ((BaseMatrix4<float> *)(pOStack0000001c + 0x10),
                               (BaseVector3 *)aBStack_438,(BaseVector3 *)&local_3dc);
                  }
                  local_158 = local_128 + local_138;
                  local_124 = local_158 * 4;
                  fVar41 = clamp<float>(local_3d4 * local_f8[7] +
                                        local_3dc * local_f8[5] + local_3d8 * local_f8[6],
                                        *(float *)(iVar19 + 0x72243c),*(float *)(iVar19 + 0x722428))
                  ;
                  *(float *)((int)local_168 + local_124) = fVar41;
                  if ((dVar34 != (double)local_f8[9]) && ((local_1a0 & 0xff) != 0)) {
                    local_15c = 1;
                    (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x3c))
                              (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),
                               (longlong)(int)(local_158 - (local_158 / local_130) * local_130) *
                               (longlong)(int)local_164,
                               (longlong)(int)(local_158 / local_130) * (longlong)(int)local_164,
                               local_164,local_164);
                    if (*(char *)(local_f8 + 4) == '\0') {
                      bVar1 = false;
                      if ((((double)local_f8[5] == dVar34) && ((double)local_f8[6] == dVar33)) &&
                         ((double)local_f8[7] == dVar34)) {
                        bVar1 = true;
                      }
                      if (bVar1) {
                        local_4e0 = (float)dVar34;
                        local_4dc = (float)dVar33;
                        local_4d8 = (float)dVar34;
                        local_4d4 = (float)dVar33;
                        local_4d0 = (float)dVar34;
                        local_4cc = (float)dVar34;
                        local_4c8 = (float)dVar34;
                        local_4c4 = (float)dVar34;
                        local_4c0 = (float)dVar33;
                        local_3c0 = local_4c8;
                        local_3bc = local_4c4;
                        local_3b8 = local_4c0;
                        local_3b0 = local_4d4;
                        local_3ac = local_4d0;
                        local_3a8 = local_4cc;
                        local_3a0 = local_4e0;
                        local_39c = local_4dc;
                        local_398 = local_4d8;
                      }
                      else {
                        local_540 = (float)dVar34;
                        local_53c = (float)dVar33;
                        local_538 = (float)dVar34;
                        local_4b4 = local_3e0 + local_f8[7];
                        local_4b8 = local_3e4 + local_f8[6];
                        local_4bc = local_3e8 + local_f8[5];
                        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_3c0);
                        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                                  (aBStack_420,(BaseVector3 *)&local_4bc);
                        pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2)
                        ;
                        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                                  (pBVar10,(BaseVector3 *)aBStack_420);
                        pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2)
                        ;
                        dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         getMagnitude(pBVar10);
                        if (dVar36 <= dVar24) {
                          pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    BaseMatrix4<float>::operator[]
                                              ((BaseMatrix4<float> *)&local_3c0,2);
                          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                                    (pBVar10,(float)(dVar33 / dVar24));
                          pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    BaseMatrix4<float>::operator[]
                                              ((BaseMatrix4<float> *)&local_3c0,2);
                          dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                                     (pBVar10,(BaseVector3 *)&local_540);
                          dVar24 = (double)abs((float)(dVar24 - dVar33));
                          if (dVar36 <= dVar24) {
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,2);
                            dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                             dot(pBVar10,(BaseVector3 *)&local_540);
                            dVar24 = (double)abs((float)(dVar33 + dVar24));
                            if (dVar36 <= dVar24) {
                              local_114 = (BaseVector3 *)
                                          BaseMatrix4<float>::operator[]
                                                    ((BaseMatrix4<float> *)&local_3c0,2);
                              pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,0);
                              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                                        (pBVar10,(BaseVector3 *)&local_540,local_114);
                              pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,0);
                              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                        (pBVar10);
                              local_110 = (BaseVector3 *)
                                          BaseMatrix4<float>::operator[]
                                                    ((BaseMatrix4<float> *)&local_3c0,0);
                              local_10c = (BaseVector3 *)
                                          BaseMatrix4<float>::operator[]
                                                    ((BaseMatrix4<float> *)&local_3c0,2);
                              pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,1);
                              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                                        (pBVar10,local_10c,local_110);
                              pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,1);
                              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                        (pBVar10);
                              pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,3);
                              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                                        (pBVar10,(BaseVector3 *)&local_3e8);
                            }
                          }
                        }
                        else {
                          BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_3c0);
                        }
                      }
                    }
                    else {
                      local_548 = local_f8[1] - local_3e4;
                      local_54c = *local_f8 - local_3e8;
                      local_544 = local_f8[2] - local_3e0;
                      local_504 = local_54c;
                      local_500 = local_548;
                      local_4fc = local_544;
                      dVar25 = (double)_sqrt((double)(local_544 * local_544 +
                                                     local_54c * local_54c + local_548 * local_548))
                      ;
                      fVar41 = (float)((double)(float)dVar25 / (double)local_f8[3]);
                      dVar28 = (double)(float)(dVar33 - (double)(fVar41 * fVar41));
                      dVar24 = dVar33;
                      if ((dVar28 <= dVar33) && (dVar24 = dVar28, dVar28 < dVar34)) {
                        dVar24 = dVar34;
                      }
                      fVar41 = (float)(dVar35 / (double)(float)dVar25);
                      local_548 = local_548 * fVar41;
                      local_54c = local_54c * fVar41;
                      local_544 = local_544 * fVar41;
                      fVar41 = clamp<float>(local_3d4 * local_544 +
                                            local_3dc * local_54c + local_3d8 * local_548,
                                            *(float *)(iVar19 + 0x72243c),(float)dVar35);
                      *(float *)((int)local_168 + local_124) = (float)(dVar24 * (double)fVar41);
                      local_4f8 = local_3e8 + local_54c;
                      local_4f4 = local_3e4 + local_548;
                      local_4ec = (float)dVar34;
                      local_4f0 = local_3e0 + local_544;
                      local_4e8 = (float)dVar33;
                      local_4e4 = (float)dVar34;
                      BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_3c0);
                      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                                (aBStack_42c,(BaseVector3 *)&local_4f8);
                      pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2);
                      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                                (pBVar10,(BaseVector3 *)aBStack_42c);
                      pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2);
                      dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       getMagnitude(pBVar10);
                      if (dVar36 <= dVar24) {
                        pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2)
                        ;
                        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                                  (pBVar10,(float)(dVar33 / dVar24));
                        pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_3c0,2)
                        ;
                        dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                                   (pBVar10,(BaseVector3 *)&local_4ec);
                        dVar24 = (double)abs((float)(dVar24 - dVar33));
                        if (dVar36 <= dVar24) {
                          pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    BaseMatrix4<float>::operator[]
                                              ((BaseMatrix4<float> *)&local_3c0,2);
                          dVar24 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                                     (pBVar10,(BaseVector3 *)&local_4ec);
                          dVar24 = (double)abs((float)(dVar33 + dVar24));
                          if (dVar36 <= dVar24) {
                            local_120 = (BaseVector3 *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,2);
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,0);
                            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                                      (pBVar10,(BaseVector3 *)&local_4ec,local_120);
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,0);
                            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar10);
                            local_11c = (BaseVector3 *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,0);
                            local_118 = (BaseVector3 *)
                                        BaseMatrix4<float>::operator[]
                                                  ((BaseMatrix4<float> *)&local_3c0,2);
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,1);
                            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                                      (pBVar10,local_118,local_11c);
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,1);
                            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar10);
                            pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      BaseMatrix4<float>::operator[]
                                                ((BaseMatrix4<float> *)&local_3c0,3);
                            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                                      (pBVar10,(BaseVector3 *)&local_3e8);
                          }
                        }
                      }
                      else {
                        BaseMatrix4<float>::setIdentity((BaseMatrix4<float> *)&local_3c0);
                      }
                    }
                    local_38c = local_3e4;
                    local_390 = local_3e8;
                    local_388 = local_3e0;
                    (**(code **)(*(int *)local_f8[0xf] + 0x58))((int *)local_f8[0xf],&local_3c0);
                    (**(code **)(*(int *)local_f8[0xf] + 0x30))((double)local_f8[0xb]);
                    rend::States::push();
                    puVar11 = (undefined8 *)(**(code **)(*(int *)local_f8[0xf] + 0x60))();
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    *(undefined1 *)(iVar14 + 0x7ecf4c) = 0;
                    if (*(char *)(iVar7 + 0x14) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x14;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x14) = 1;
                    }
                    uVar4 = puVar11[1];
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    *(undefined8 *)(iVar7 + 0x2c4) = *puVar11;
                    *(undefined8 *)(iVar7 + 0x2cc) = uVar4;
                    uVar4 = puVar11[3];
                    *(undefined8 *)(iVar7 + 0x2d4) = puVar11[2];
                    *(undefined8 *)(iVar7 + 0x2dc) = uVar4;
                    uVar4 = puVar11[5];
                    *(undefined8 *)(iVar7 + 0x2e4) = puVar11[4];
                    *(undefined8 *)(iVar7 + 0x2ec) = uVar4;
                    uVar4 = puVar11[7];
                    *(undefined8 *)(iVar7 + 0x2f4) = puVar11[6];
                    *(undefined8 *)(iVar7 + 0x2fc) = uVar4;
                    (**(code **)(**(int **)("B Button [Select]" + iVar14 + 0xc) + 0x94))
                              (*(int **)("B Button [Select]" + iVar14 + 0xc),2,puVar11);
                    puVar11 = (undefined8 *)(**(code **)(*(int *)local_f8[0xf] + 100))();
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    *(undefined1 *)(iVar14 + 0x7ecf4d) = 0;
                    if (*(char *)(iVar7 + 0x15) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x15;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x15) = 1;
                    }
                    uVar4 = puVar11[1];
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    *(undefined8 *)(iVar7 + 0x304) = *puVar11;
                    *(undefined8 *)(iVar7 + 0x30c) = uVar4;
                    uVar4 = puVar11[3];
                    *(undefined8 *)(iVar7 + 0x314) = puVar11[2];
                    *(undefined8 *)(iVar7 + 0x31c) = uVar4;
                    uVar4 = puVar11[5];
                    *(undefined8 *)(iVar7 + 0x324) = puVar11[4];
                    *(undefined8 *)(iVar7 + 0x32c) = uVar4;
                    uVar4 = puVar11[7];
                    *(undefined8 *)(iVar7 + 0x334) = puVar11[6];
                    *(undefined8 *)(iVar7 + 0x33c) = uVar4;
                    (**(code **)(**(int **)("B Button [Select]" + iVar14 + 0xc) + 0x94))
                              (*(int **)("B Button [Select]" + iVar14 + 0xc),3,puVar11);
                    iVar7 = (int)in_r13;
                    piVar6 = *(int **)("B Button [Select]" + iVar7 + 0xc);
                    *(undefined1 *)(iVar7 + 0x7ecf4e) = 0;
                    *(undefined4 *)(&DAT_007e4548 + iVar7) = 1;
                    (**(code **)(*piVar6 + 200))(piVar6,0x16,1);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 0x16) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x16;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x16) = 1;
                    }
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x920) = 1;
                    *(undefined1 *)(iVar14 + 0x7ecf50) = 0;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    (&DAT_007e3fac)[iVar14] = 0;
                    (**(code **)(*piVar6 + 200))(piVar6,0x89,0);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 0x18) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x18;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x18) = 1;
                    }
                    *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 900) = 0;
                    *(undefined1 *)(iVar14 + 0x7ecf51) = 0;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    (&DAT_007e3fad)[iVar14] = 0;
                    (**(code **)(*piVar6 + 200))(piVar6,0x1d,0);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 0x19) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x19;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x19) = 1;
                    }
                    *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x385) = 0;
                    rend::States::setFogEnable(0);
                    iVar7 = (int)in_r13;
                    piVar6 = *(int **)("B Button [Select]" + iVar7 + 0xc);
                    *(undefined1 *)(iVar7 + 0x7ecf3f) = 0;
                    (&DAT_007e3f78)[iVar7] = 0;
                    (**(code **)(*piVar6 + 200))(piVar6,0x1b,0);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 7) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 7;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 7) = 1;
                    }
                    *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x350) = 0;
                    *(undefined1 *)(iVar14 + 0x7ecf40) = 0;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    *(undefined1 *)((int)&DAT_007e3f68 + iVar14 + 4) = 1;
                    (**(code **)(*piVar6 + 200))(piVar6,0xf,1);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 8) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 8;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 8) = 1;
                    }
                    *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x344) = 1;
                    *(undefined1 *)(iVar14 + 0x7ecf41) = 0;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    *(undefined4 *)((int)&DAT_007e3f70 + iVar14 + 4) = 0;
                    (**(code **)(*piVar6 + 200))(piVar6,0x18,0);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 9) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 9;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 9) = 1;
                    }
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x34c) = 0;
                    *(undefined1 *)(iVar14 + 0x7ecf42) = 0;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    *(undefined4 *)((int)&DAT_007e3f70 + iVar14) = 5;
                    (**(code **)(*piVar6 + 200))(piVar6,0x19,5);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 10) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 10;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 10) = 1;
                    }
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x348) = 5;
                    *(undefined1 *)(iVar14 + 0x7ecf81) = 0;
                    rend::States::setColorCombineIM(0,2,3,0);
                    rend::States::setDirty(0x49);
                    iVar7 = (int)in_r13;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x724) = 2;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x734) = 3;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x744) = 0;
                    *(undefined1 *)(iVar7 + 0x7ecf85) = 0;
                    rend::States::setAlphaCombineIM(0,2,2,0);
                    rend::States::setDirty(0x4d);
                    iVar7 = (int)in_r13;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x754) = 2;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x764) = 2;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x774) = 0;
                    *(undefined1 *)(iVar7 + 0x7ecf82) = 0;
                    rend::States::setColorCombineIM(1,1,2,0);
                    rend::States::setDirty(0x4a);
                    iVar7 = (int)in_r13;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x728) = 1;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x738) = 2;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x748) = 0;
                    *(undefined1 *)(iVar7 + 0x7ecf86) = 0;
                    rend::States::setAlphaCombineIM(1,1,2,0);
                    rend::States::setDirty(0x4e);
                    iVar7 = (int)in_r13;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x758) = 1;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x768) = 2;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar7) + 0x778) = 0;
                    tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::~tree[iVar7 + 4] =
                         (code)0x0;
                    piVar6 = *(int **)("B Button [Select]" + iVar7 + 0xc);
                    *(undefined4 *)(&DAT_007e3f7c + iVar7) = 5;
                    *(undefined4 *)((int)&DAT_007e3f80 + iVar7) = 6;
                    (**(code **)(*piVar6 + 200))(piVar6,0x13,5);
                    (**(code **)(**(int **)("B Button [Select]" + (int)in_r13 + 0xc) + 200))
                              (*(int **)("B Button [Select]" + (int)in_r13 + 0xc),0x14,6);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 4) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 4;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 4) = 1;
                    }
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x354) = 5;
                    local_598 = 0;
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x358) = 6;
                    piVar6 = *(int **)("B Button [Select]" + iVar14 + 0xc);
                    local_fc = 0;
                    *(undefined1 *)(iVar14 + 0x7ecf7c) = 0;
                    *(undefined4 *)(&DAT_007e4328 + iVar14) = 0;
                    (**(code **)(*piVar6 + 200))(piVar6,0x3c);
                    iVar14 = (int)in_r13;
                    iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                    if (*(char *)(iVar7 + 0x44) == '\0') {
                      iVar21 = *(int *)(iVar7 + 0x280);
                      *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x44;
                      *(int *)(iVar7 + 0x280) = iVar21 + 1;
                      *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x44) = 1;
                    }
                    *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x700) = local_fc;
                    if (*(char *)((int)local_f8 + 0x31) != '\0') {
                      if ((local_128 & 1) == 0) {
                        if (local_560 != 0.0) {
                          local_560 = 0.0;
                        }
                        pFVar12 = (Frustum *)(**(code **)(*(int *)local_f8[0xf] + 0x6c))();
                        BaseTracer::getVisibleObjects
                                  ((BaseTracer *)pRStack00000018,pFVar12,(vector *)&local_564);
                        if ((uint)local_f8[0xe] < (uint)local_560) {
                          BaseTracer::getNearestObjects
                                    ((vector *)pRStack00000018,(Vec3 *)&local_564,(uint)&local_3e8);
                        }
                      }
                      for (local_144 = local_564; local_144 != local_564 + (int)local_560;
                          local_144 = local_144 + 1) {
                        if ((*(int *)(pOStack0000001c + 0xc4) != ((int *)*local_144)[0x31]) &&
                           (((iVar7 = *(int *)(*(int *)pOStack0000001c + 0x50), iVar7 == 0 ||
                             (iVar7 != *(int *)(*(int *)*local_144 + 0x50))) ||
                            ((*(int **)(iVar7 + 0x4c) == (int *)0x0 ||
                             (iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))(),
                             local_180 != iVar7)))))) {
                          (**(code **)(**(int **)(*local_144 + 0xc4) + 0xc))
                                    (*(int **)(*local_144 + 0xc4),local_f8[0xf],
                                     *(undefined4 *)(pRStack00000018 + 100));
                        }
                      }
                      if ((uint)local_19c < (uint)local_560) {
                        local_19c = local_560;
                      }
                    }
                    if (*(char *)(local_f8 + 0xc) != '\0') {
                      (**(code **)(**(int **)(pOStack0000001c + 0xc4) + 0xc))
                                (*(int **)(pOStack0000001c + 0xc4),local_f8[0xf],
                                 *(undefined4 *)(pRStack00000018 + 100));
                    }
                    (**(code **)(**(int **)(local_1b0 + 0x7fa06c) + 0x24))();
                    if (*(char *)(local_f8 + 4) != '\0') {
                      iVar7 = (int)in_r13;
                      piVar6 = *(int **)("B Button [Select]" + iVar7 + 0xc);
                      local_594 = 0xffffffff;
                      *(undefined1 *)(iVar7 + 0x7ecf7c) = 0;
                      local_100 = 0xffffffff;
                      *(undefined4 *)(&DAT_007e4328 + iVar7) = 0xffffffff;
                      (**(code **)(*piVar6 + 200))(piVar6,0x3c);
                      iVar14 = (int)in_r13;
                      iVar7 = *(int *)(&DAT_007e4558 + iVar14);
                      if (*(char *)(iVar7 + 0x44) == '\0') {
                        iVar21 = *(int *)(iVar7 + 0x280);
                        *(undefined4 *)(iVar7 + iVar21 * 4 + 0x80) = 0x44;
                        *(int *)(iVar7 + 0x280) = iVar21 + 1;
                        *(undefined1 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x44) = 1;
                      }
                      *(undefined4 *)(*(int *)(&DAT_007e4558 + iVar14) + 0x700) = local_100;
                      for (local_140 = local_570; local_140 != local_570 + local_56c;
                          local_140 = local_140 + 1) {
                        (**(code **)(**(int **)(*local_140 + 0x5c) + 0xc))
                                  (*(int **)(*local_140 + 0x5c),local_f8[0xf],
                                   *(undefined4 *)(pRStack00000018 + 100));
                      }
                      (**(code **)(**(int **)(local_1b0 + 0x7fa06c) + 0x24))();
                    }
                    rend::States::pop();
                  }
                }
                else {
                  local_50c = (float)(dVar31 - (double)local_3e4);
                  local_508 = (float)(dVar30 - (double)local_3e0);
                  local_510 = (float)(dVar32 - (double)local_3e8);
                  if (local_508 * local_508 + local_510 * local_510 + local_50c * local_50c <=
                      (float)(dVar24 * dVar24)) goto LAB_001ce378;
                  fVar41 = *(float *)(pRStack00000018 + 0x4c);
                  local_134[8] = fVar41;
                  local_134[7] = fVar41;
                  local_134[6] = fVar41;
                  *(undefined1 *)(local_134 + 9) = 1;
                }
                local_134 = local_134 + 10;
              }
              local_138 = local_138 + local_104;
            }
            local_188 = local_188 - local_104;
            local_190 = local_190 - local_104;
            dVar24 = (double)io::System::getExactTime();
            uStack_1b4 = local_194 - local_190;
            uStack_1bc = local_190;
            dVar25 = (double)(float)((double)CONCAT44(local_1c0,local_190) - dVar39);
            dVar28 = (double)(float)(dVar25 / (double)((float)((double)CONCAT44(local_1b8,uStack_1b4
                                                                               ) - dVar39) /
                                                      (float)((double)(float)dVar24 - dVar26)));
            dVar24 = (double)(float)(dVar27 * (double)((float)((double)CONCAT44(local_1c0,uStack_1b4
                                                                               ) - dVar39) /
                                                      (float)((double)CONCAT44(local_1b8,local_194)
                                                             - dVar39)));
            local_f4 = uStack_1b4;
            if (local_170 != 0) {
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x50))(dVar25);
              dVar25 = (double)io::System::getExactTime();
              dVar25 = (double)(float)dVar25;
              uVar4 = (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0xc0))();
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x58))
                        (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),0,uVar4);
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x54))
                        ((double)*(float *)(iVar19 + 0x722428),
                         *(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),3,0);
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x4c))();
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x3c))
                        (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),local_5a8,local_5a4,local_5a0,
                         local_59c);
              local_590 = 0xffffffff;
              dVar29 = (double)*(float *)(iVar19 + 0x722504);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x28))
                        (*(int **)(pRStack00000018 + 0x38),0xffffffff);
              local_580 = (float)dVar37;
              local_57c = (float)dVar37;
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x20))
                        (*(int **)(pRStack00000018 + 0x38),local_580,local_57c);
              formatString((char *)asStack_4b0,iVar19 + 0x5eeb94,(ulonglong)dVar24 >> 0x20,
                           (ulonglong)dVar24 & 0xffffffff);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                        ((double)*(float *)(iVar19 + 0x7226b0),(double)*(float *)(iVar19 + 0x722504)
                        );
              std::string::~string(asStack_4b0);
              local_148 = 1;
              if (*(uint *)("+restart 1 +dedicated 1 %s" + iVar19 + 0x14) != 0) {
                local_148 = *(uint *)("+restart 1 +dedicated 1 %s" + iVar19 + 0x14);
              }
              pbVar13 = (byte *)(**(code **)(**(int **)(*(int *)pOStack0000001c + 0x4c) + 0x14))();
              if (((ulonglong)*pbVar13 << 0x20) >> 0x27 == 0) {
                pbVar13 = pbVar13 + 1;
              }
              else {
                pbVar13 = *(byte **)(pbVar13 + 8);
              }
              formatString((char *)asStack_4a4,iVar19 + 0x5eeb9c,pbVar13,
                           (ulonglong)*(uint *)("+restart 1 +dedicated 1 %s" + iVar19 + 0x18) + 1,
                           (ulonglong)local_148);
              dVar24 = (double)(float)(dVar29 + dVar38);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                        ((double)*(float *)(iVar19 + 0x7226b0),dVar24);
              std::string::~string(asStack_4a4);
              if (pRStack00000018[0x54] == (RayTracer)0x0) {
                uVar4 = (**(code **)(*(int *)local_1a8 + 0xc))();
                formatString((char *)asStack_498,iVar19 + 0x5eebbc,(ulonglong)local_198 + 1,uVar4);
                dVar24 = (double)(float)(dVar24 + dVar38);
                (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                          ((double)*(float *)(iVar19 + 0x7226b0),dVar24);
                std::string::~string(asStack_498);
              }
              formatString((char *)asStack_48c,iVar19 + 0x5eebd0,(ulonglong)local_f4,
                           (ulonglong)local_194);
              dVar24 = (double)(float)(dVar24 + dVar38);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                        ((double)*(float *)(iVar19 + 0x7226b0),dVar24);
              std::string::~string(asStack_48c);
              uStack_1bc = local_104;
              uVar4 = FUN_007a4420((double)((float)((double)CONCAT44(local_1c0,local_104) - dVar39)
                                           / (float)(dVar25 - dVar23)));
              formatString((char *)asStack_480,iVar19 + 0x5eebe0,uVar4);
              dVar23 = (double)(float)(dVar24 + dVar38);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                        ((double)*(float *)(iVar19 + 0x7226b0),dVar23);
              std::string::~string(asStack_480);
              uVar16 = FUN_007a4420(dVar28);
              getTime(&local_474,uVar16);
              puVar20 = local_46c;
              if (((ulonglong)(byte)local_474 << 0x20) >> 0x27 == 0) {
                puVar20 = auStack_473;
              }
              formatString((char *)asStack_468,iVar19 + 0x5eebf0,puVar20);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x10))
                        ((double)*(float *)(iVar19 + 0x7226b0),(double)(float)(dVar23 + dVar38));
              std::string::~string(asStack_468);
              std::string::~string((string *)&local_474);
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x28))
                        (*(int **)(pRStack00000018 + 0x38),0xffffffffff000000);
              local_578 = (float)dVar33;
              local_574 = (float)dVar33;
              (**(code **)(**(int **)(pRStack00000018 + 0x38) + 0x20))
                        (*(int **)(pRStack00000018 + 0x38),local_578,local_574);
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x50))();
              (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x60))();
            }
            bVar1 = true;
            pfVar8 = local_184;
            for (uVar2 = (ulonglong)local_104; uVar2 != 0; uVar2 = uVar2 - 1) {
              if (*(char *)(pfVar8 + 9) == '\0') {
                bVar1 = false;
              }
              pfVar8 = pfVar8 + 10;
            }
            if (bVar1) {
              (**(code **)(*(int *)local_1a8 + 0x18))();
            }
            else {
              local_154 = 0;
              local_588[0] = 0;
              local_588[1] = 0;
              if (((local_1a0 & 0xff) != 0) && ((local_15c & 0xff) != 0)) {
                cVar17 = (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0xa4))
                                   (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),0,0,
                                    *(undefined4 *)(pRStack00000018 + 0x68),
                                    *(undefined4 *)(pRStack00000018 + 0x6c));
                if (cVar17 == '\0') {
                  std::string::string(asStack_45c,(char *)(iVar19 + 0x5e4c94));
                  std::string::string(asStack_534,(char *)(iVar19 + 0x5e4c94));
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_2f0,4,asStack_45c,0,asStack_534);
                  std::operator<<(aoStack_2d0,(char *)(iVar19 + 0x5eebf8));
                  Debug::~Debug(aDStack_2f0);
                  std::string::~string(asStack_534);
                  std::string::~string(asStack_45c);
                }
                do {
                  cVar17 = (**(code **)(**(int **)(pRStack00000018 + 0x6c) + 0x28))
                                     (*(int **)(pRStack00000018 + 0x6c),0,2,0,local_588,1);
                } while (cVar17 == '\0');
                local_154 = local_588[0];
              }
              local_174 = local_184;
              local_588[0] = local_154;
              for (local_12c = 0; local_12c < local_104; local_12c = local_12c + 1) {
                dVar23 = (double)*(float *)(pRStack00000018 + 0x4c);
                if (*(char *)(local_174 + 9) == '\0') {
                  local_13c = 0;
                  local_108 = local_1a0 & 0xff;
                  for (local_f0 = *(int *)(pRStack00000018 + 0x40);
                      local_f0 !=
                      *(int *)(pRStack00000018 + 0x40) + *(int *)(pRStack00000018 + 0x44) * 0x40;
                      local_f0 = local_f0 + 0x40) {
                    local_14c = local_160;
                    local_150 = local_12c + local_13c;
                    if ((local_108 != 0) && (local_154 != 0)) {
                      iVar14 = local_164 * (local_150 / local_130);
                      iVar22 = iVar14 + local_164;
                      iVar21 = local_164 * (local_150 - (local_150 / local_130) * local_130);
                      puVar3 = (uint *)(local_154 + (iVar21 + iVar14 * 0x200) * 4);
                      iVar7 = iVar21;
                      do {
                        while( true ) {
                          if ((*puVar3 & 0xffffff) == 0) {
                            local_14c = local_14c - 1;
                          }
                          iVar7 = iVar7 + 1;
                          if (iVar7 == iVar21 + local_164) break;
                          puVar3 = puVar3 + 1;
                        }
                        iVar14 = iVar14 + 1;
                        puVar3 = (uint *)((int)puVar3 + local_17c);
                        iVar7 = iVar21;
                      } while (iVar14 != iVar22);
                    }
                    uStack_1b4 = local_14c;
                    uStack_1bc = local_160;
                    dVar24 = (double)(float)(dVar33 - (double)((float)((double)CONCAT44(local_1b8,
                                                                                        local_14c) -
                                                                      dVar39) /
                                                              (float)((double)CONCAT44(local_1c0,
                                                                                       local_160) -
                                                                     dVar39)));
                    if ((dVar24 < dVar34) || (dVar33 < dVar24)) {
                      std::string::string(asStack_450,(char *)(iVar19 + 0x5e4c94));
                      std::string::string(asStack_534,(char *)(iVar19 + 0x5e4c94));
                      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                                (aDStack_258,4,asStack_450,0,asStack_534);
                      poVar15 = std::operator<<(aoStack_238,(char *)(iVar19 + 0x5eec04));
                      poVar15 = (ostream *)std::ostream::operator<<(poVar15,(float)dVar24);
                      poVar15 = std::operator<<(poVar15,(char *)(iVar19 + 0x5eec24));
                      poVar15 = (ostream *)std::ostream::operator<<(poVar15,local_14c);
                      poVar15 = std::operator<<(poVar15,(char *)(iVar19 + 0x5eec34));
                      std::ostream::operator<<(poVar15,local_160);
                      Debug::~Debug(aDStack_258);
                      std::string::~string(asStack_534);
                      std::string::~string(asStack_450);
                      clamp<float>((float)dVar24,*(float *)(iVar19 + 0x72243c),
                                   *(float *)(iVar19 + 0x722428));
                    }
                    if (dVar34 == (double)*(float *)(local_f0 + 0x20)) {
                      dVar23 = (double)(float)(dVar23 * -(double)(float)(dVar24 * (double)*(float *)
                                                  (local_f0 + 0x24) - dVar33));
                      if (dVar23 < (double)(float)(dVar40 * (double)*(float *)(pRStack00000018 +
                                                                              0x4c))) {
                        dVar23 = (double)(float)(dVar40 * (double)*(float *)(pRStack00000018 + 0x4c)
                                                );
                      }
                    }
                    else {
                      dVar23 = (double)(float)(-(double)(float)(dVar24 * (double)*(float *)(local_f0
                                                                                           + 0x24) -
                                                               dVar33) *
                                               (double)(float)((double)*(float *)(local_f0 + 0x20) *
                                                              (double)((float)((double)*(float *)((
                                                  int)local_168 + local_150 * 4) +
                                                  (double)*(float *)(local_f0 + 0x34)) /
                                                  (float)(dVar33 + (double)*(float *)(local_f0 +
                                                                                     0x34)))) +
                                              dVar23);
                    }
                    local_13c = local_13c + local_104;
                  }
                  fVar41 = clamp<float>((float)dVar23,*(float *)(iVar19 + 0x72243c),
                                        *(float *)(iVar19 + 0x722428));
                  local_174[8] = fVar41;
                  local_174[7] = fVar41;
                  local_174[6] = fVar41;
                }
                local_174 = local_174 + 10;
              }
              if (local_154 != 0) {
                (**(code **)(**(int **)(pRStack00000018 + 0x6c) + 0x2c))
                          (*(int **)(pRStack00000018 + 0x6c),0);
              }
              (**(code **)(*(int *)local_1a8 + 0x18))();
            }
          }
          if (("+restart 1 +dedicated 1 %s"[iVar19 + 0x10] != '\0') ||
             (pRStack00000018[0x54] != (RayTracer)0x0)) break;
          local_198 = local_198 + 1;
        }
        io::System::getExactTime();
        operator_delete(local_184);
        operator_delete(local_168);
        uVar4 = (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0xc0))();
        (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x58))
                  (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),0,uVar4);
        (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x3c))
                  (*(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),local_5a8,local_5a4,local_5a0,
                   local_59c);
        (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x54))
                  ((double)*(float *)(local_1b0 + 0x722428),
                   *(int **)("%s #%ld (0x%lx)" + local_1b0 + 4),3,0);
        (**(code **)(**(int **)("%s #%ld (0x%lx)" + local_1b0 + 4) + 0x60))();
        uVar2 = (ulonglong)local_1a4;
        uVar18 = (ulonglong)*(uint *)(pRStack00000018 + 0x44);
        if (uVar18 < uVar2) {
          RayTraceLight::RayTraceLight(aRStack_330);
          local_5b0 = local_5b0 & 0xffffff;
          std::
          __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
          ::append(pRStack00000018 + 0x40,
                   (ulonglong)local_1a4 - (ulonglong)*(uint *)(pRStack00000018 + 0x44),aRStack_330,
                   local_5b0);
          if (local_2f4 != (int *)0x0) {
            (**(code **)(*local_2f4 + 4))();
          }
        }
        else if (uVar2 < uVar18) {
          local_5ac = local_5ac & 0xffffff;
          std::
          __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
          ::erase_at_end(pRStack00000018 + 0x40,uVar18 - uVar2,local_5ac);
        }
        piVar6 = *(int **)(*(int *)(local_1b0 + 0x8c34e4) + 0x90);
        (**(code **)(*piVar6 + 0x44))(piVar6,local_1b0 + -0x58);
        uVar4 = (**(code **)(*local_1ac + 0x14))(local_1ac,local_1a8);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_564);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_570);
      }
    }
  }
  FUN_007a44e0(uVar4);
  return;
}


