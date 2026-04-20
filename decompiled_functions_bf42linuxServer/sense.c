// Original: sense
// Cleaned: sense
// Address: 0x08528D60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::sense(double const&) */

void __thiscall dice::bf::ai::BotMain::sense(BotMain *this,double *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  IAIObject *pIVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  string *psVar13;
  Mat4 *pMVar14;
  Vec3 *pVVar15;
  int *piVar16;
  float *pfVar17;
  uint uVar18;
  int iVar19;
  BaseVector3 *pBVar20;
  int *piVar21;
  Vec3 *pVVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  AIObjectUnit *this_00;
  float *pfVar26;
  uint uVar27;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  Vec3 *pVVar28;
  IAIObject *pIVar29;
  Vec3 *pVVar30;
  int iVar31;
  Vec3 *pVVar32;
  BotMain *pBVar33;
  Vec3 *this_01;
  vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>> *pvVar34;
  longdouble lVar35;
  float fVar36;
  IAIObject **ppIVar37;
  AIObjectUnit *in_stack_fffffcf0;
  Vec3 *pVVar38;
  BotMain *pBVar39;
  bool local_2e5;
  int local_2e0;
  int *local_2c8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  uint local_298;
  undefined4 local_294;
  undefined4 local_290;
  int local_28c;
  IAIObject **local_288;
  float local_284;
  float local_280;
  undefined1 local_278 [4];
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  int local_264;
  int local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 local_250 [244];
  int local_15c [4];
  IAIObject **local_14c;
  IAIObject **local_148;
  int local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined **local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  IAIObject **local_ec;
  Vec3 *local_e8;
  Vec3 *local_e4;
  IAIObject **local_dc;
  Vec3 *local_d8;
  Vec3 *local_d4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  
  lVar35 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar6 = (double)lVar35;
  uVar27 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar27 == 0) ||
     (iVar12 = *informationManager + uVar27 * 8,
     (uint)*(ushort *)(iVar12 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    local_2c8 = (int *)0x0;
  }
  else {
    local_2c8 = *(int **)(iVar12 + -8);
  }
  iVar12 = (**(code **)(*(int *)local_2c8[8] + 0x10))((int *)local_2c8[8]);
  psVar13 = (string *)(**(code **)(**(int **)(iVar12 + 0x4c) + 0x14))(*(int **)(iVar12 + 0x4c));
  std::string::string((string *)local_15c,psVar13);
  pMVar14 = (Mat4 *)AIPlayer::getCameraTransformation(*(AIPlayer **)(this + 0xa0));
  uVar27 = (uint)((*(byte *)((int)local_2c8 + 6) & 0x80) != 0);
  *(uint *)(this + 0xf4) = uVar27;
  if (*(int *)(this + 0x110) == 3) {
    *(undefined4 *)(this + 0x110) = 0;
    iVar12 = *(int *)(this + 0xf0);
    fVar1 = *(float *)(pMVar14 + 0x20);
    fVar36 = *(float *)(pMVar14 + 0x24);
    fVar2 = *(float *)(iVar12 + 0xec);
    fVar3 = *(float *)(iVar12 + 0xf0);
    fVar4 = *(float *)(pMVar14 + 0x28);
    fVar5 = *(float *)(iVar12 + 0xf4);
    uVar18 = (2 < (int)(*(int *)(this + 0x10c) + 1U)) - 1 & *(int *)(this + 0x10c) + 1U;
    *(uint *)(this + 0x10c) = uVar18;
    if (fVar4 * fVar5 + fVar36 * fVar3 + fVar1 * fVar2 <=
        (float)(&DAT_0876a5e4)[(uVar27 * 3 + uVar18) * 2]) {
      *(undefined4 *)(this + 0x10c) = 0;
    }
  }
  lVar35 = (longdouble)AIPlayer::getViewDistance(*(AIPlayer **)(this + 0xa0));
  fVar1 = (float)lVar35;
  ref2::Frustum::setupFrustum
            (*(Frustum **)(this + 0xec),
             (float)(&::(anonymous_namespace)::tweak_frustumUpdateAngle)[*(int *)(this + 0xf4) * 6],
             1.0,0.01,fVar1);
  ref2::Frustum::transform(*(Frustum **)(this + 0xec),pMVar14);
  iVar12 = *(int *)(this + 0x110);
  if (iVar12 == 1) {
LAB_08529f07:
    uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
    currentCheckpoint = uVar27;
    *(char **)(codeCheckpointsStr + uVar27 * 4) = "SSns1";
    *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
    iVar12 = *(int *)(this + 0x100);
    iVar19 = *(int *)(this + 0x104);
    if (iVar12 != iVar19) {
      iVar25 = 0;
      for (iVar31 = iVar19 - iVar12 >> 3; iVar31 != 1; iVar31 = iVar31 >> 1) {
        iVar25 = iVar25 + 1;
      }
      uVar27 = iVar25 * 2;
      std::
      __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,int,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                (iVar12,iVar19,uVar27,(uint)in_stack_fffffcf0 & 0xffff0000);
      std::
      __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                (iVar12,iVar19,uVar27 & 0xffff0000);
    }
    piVar24 = IAITimer::instance;
    *(undefined4 *)(this + 0x110) = 2;
    lVar35 = (longdouble)(**(code **)(*piVar24 + 0x10))(piVar24);
    pBVar33 = (BotMain *)param_1;
    if ((longdouble)*param_1 < lVar35 - (longdouble)dVar6) goto LAB_08528eb0;
LAB_08528ef6:
    pVVar32 = checkpointPassed(char*)::mask;
    uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
    currentCheckpoint = uVar27;
    *(undefined **)(codeCheckpointsStr + uVar27 * 4) = &DAT_086b4088;
    *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
    pVVar15 = (Vec3 *)(**(code **)(*local_2c8 + 0x1c))(local_2c8);
    local_dc = (IAIObject **)0x0;
    local_d8 = (Vec3 *)0x0;
    local_d4 = (Vec3 *)0x0;
    local_28c = local_2c8[8];
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               &local_dc,0,&local_28c);
    local_290 = 0;
    if (local_d8 == local_d4) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_dc,local_d8,&local_290,pBVar33);
    }
    else {
      if (local_d8 != (Vec3 *)0x0) {
        *(undefined4 *)local_d8 = 0;
      }
      local_d8 = local_d8 + 4;
    }
    local_294 = 0;
    if (local_d8 == local_d4) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_dc,local_d8,&local_294,
                 (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_dc);
    }
    else {
      if (local_d8 != (Vec3 *)0x0) {
        *(undefined4 *)local_d8 = 0;
      }
      local_d8 = local_d8 + 4;
    }
    piVar9 = IAIEnvironment::instance;
    piVar24 = IBotManager::instance;
    lVar35 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
    lVar35 = lVar35 - (longdouble)dVar6;
    pBVar33 = this + 0x100;
    while( true ) {
      pVVar22 = *(Vec3 **)(this + 0x100);
      if (((uint)(*(int *)(this + 0x104) - (int)pVVar22 >> 3) <= *(uint *)(this + 0x114)) ||
         (pBVar33 = (BotMain *)param_1, (longdouble)*param_1 <= lVar35)) break;
      pVVar28 = (Vec3 *)(this + 0xb0);
      local_298 = *(uint *)(*(uint *)(this + 0x114) * 8 + *(int *)(this + 0x100) + 4);
      this_01 = (Vec3 *)&local_298;
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
      ::find((uint *)&local_ec);
      local_14c = *(IAIObject ***)(this + 0xb0);
      uVar27 = currentCheckpoint;
      pVVar30 = checkpointPassed(char*)::mask;
      pVVar38 = pVVar32;
      if (local_ec == local_14c) {
        if (((local_298 & 0xffff) == 0) ||
           (iVar12 = *informationManager + (local_298 & 0xffff) * 8,
           (uint)*(ushort *)(iVar12 + -2) != local_298 >> 0x10)) {
          local_2e0 = 0;
        }
        else {
          local_2e0 = *(int *)(iVar12 + -8);
        }
        if (local_2e0 != 0) {
          pIVar7 = *(IAIObject **)(local_2e0 + 0x20);
          pVVar38 = pVVar22;
          piVar16 = (int *)(**(code **)(*piVar24 + 0x24))(piVar24,pIVar7,pVVar22,pVVar22);
          if (piVar16 == (int *)0x0) {
            local_2e5 = false;
          }
          else {
            iVar12 = (**(code **)(*piVar16 + 0xc))(piVar16);
            local_2e5 = 0 < iVar12;
          }
          lVar35 = (longdouble)(**(code **)(*(int *)pIVar7 + 0x48))(pIVar7);
          pVVar32 = (Vec3 *)(float)lVar35;
          pfVar17 = (float *)(**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
          local_13c = *pfVar17;
          local_138 = pfVar17[1];
          local_134 = pfVar17[2];
          pVVar28 = (Vec3 *)&local_13c;
          this_01 = pVVar32;
          cVar10 = ref2::Frustum::inside(*(Frustum **)(this + 0xec),pVVar28,(float)pVVar32);
          uVar27 = currentCheckpoint;
          pVVar30 = checkpointPassed(char*)::mask;
          if (cVar10 != '\0') {
            local_dc[1] = pIVar7;
            piVar16 = informationManager;
            this_01 = (Vec3 *)0x0;
            if (local_2e0 != -0x24) {
              this_01 = *(Vec3 **)(local_2e0 + 0x30);
            }
            if (this_01 == (Vec3 *)0x0) {
              uVar27 = (int)local_d8 - (int)local_dc >> 2;
              local_2ac = 0;
              if (uVar27 < 3) {
                puVar23 = &local_2ac;
LAB_08529a07:
                iVar12 = 2 - uVar27;
                this_01 = (Vec3 *)&local_dc;
                goto LAB_085298aa;
              }
LAB_08529a16:
              ppIVar37 = local_dc + 2;
LAB_085298ef:
              std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::erase
                        (local_250,&local_dc,ppIVar37,local_d8);
            }
            else if ((*(byte *)(local_2e0 + 6) & 0x40) == 0) {
              iVar12 = (**(code **)(**(int **)(*(int *)(this_01 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(int *)(this_01 + 4) + 0x20),3,pVVar22,pVVar22);
              piVar16 = informationManager;
              if (*(char *)(*(int *)(iVar12 + 8) + 0x16) == '\0') {
                uVar27 = (int)local_d8 - (int)local_dc >> 2;
                local_2a8 = 0;
                if (2 < uVar27) {
                  ppIVar37 = local_dc + 2;
                  goto LAB_085298ef;
                }
                puVar23 = &local_2a8;
                iVar12 = 2 - uVar27;
                goto LAB_085298aa;
              }
              iVar12 = (**(code **)(*(int *)this + 0xd8))(this);
              uVar27 = IPIUnit::getOccupier((IPIUnit *)this_01,iVar12);
              if (((uVar27 & 0xffff) == 0) ||
                 (iVar12 = *piVar16 + (uVar27 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar12 + -2) != uVar27 >> 0x10)) {
                iVar12 = 0;
              }
              else {
                iVar12 = *(int *)(iVar12 + -8);
              }
              if (iVar12 == 0) {
                uVar27 = (int)local_d8 - (int)local_dc >> 2;
                local_2a4 = 0;
                if (2 < uVar27) goto LAB_08529a16;
                puVar23 = &local_2a4;
                goto LAB_08529a07;
              }
              pIVar29 = *(IAIObject **)(iVar12 + 0x20);
LAB_0852925b:
              local_dc[2] = pIVar29;
            }
            else {
              iVar12 = (**(code **)(*(int *)this + 0xd8))(this);
              uVar27 = IPIUnit::getOccupiedObject((IPIUnit *)this_01,iVar12);
              uVar18 = uVar27 & 0xffff;
              if (uVar18 == 0) {
LAB_08529219:
                iVar12 = 0;
              }
              else {
                uVar27 = uVar27 >> 0x10;
                iVar12 = *piVar16 + uVar18 * 8;
                if (*(ushort *)(iVar12 + -2) != uVar27) goto LAB_08529219;
                iVar12 = *(int *)(iVar12 + -8);
              }
              if (iVar12 == 0) {
                uVar27 = (int)local_d8 - (int)local_dc >> 2;
                local_2a0 = 0;
                if (2 < uVar27) {
                  ppIVar37 = local_dc + 2;
                  this_01 = (Vec3 *)&local_dc;
                  goto LAB_085298ef;
                }
                puVar23 = &local_2a0;
                iVar12 = 2 - uVar27;
              }
              else {
                iVar19 = 0;
                if (iVar12 != -0x24) {
                  iVar19 = *(int *)(iVar12 + 0x30);
                }
                if ((iVar19 != 0) &&
                   (piVar16 = *(int **)(*(int *)(iVar19 + 4) + 0x20),
                   iVar19 = (**(code **)(*piVar16 + 0x98))(piVar16,3,uVar27,uVar27),
                   *(char *)(*(int *)(iVar19 + 8) + 0x16) != '\0')) {
                  pIVar29 = *(IAIObject **)(iVar12 + 0x20);
                  goto LAB_0852925b;
                }
                uVar27 = (int)local_d8 - (int)local_dc >> 2;
                local_29c = 0;
                if (2 < uVar27) {
                  this_01 = (Vec3 *)((int)local_d8 - (int)(local_dc + 2) & 0xfffffffc);
                  memmove(local_dc + 2,local_d8,0);
                  local_d8 = local_d8 + -(int)this_01;
                  goto LAB_08529264;
                }
                iVar12 = 2 - uVar27;
                puVar23 = &local_29c;
                this_01 = local_d8;
              }
LAB_085298aa:
              std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
              _M_fill_insert((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                              *)&local_dc,local_d8,iVar12,puVar23);
            }
LAB_08529264:
            local_13c = *(float *)(pMVar14 + 0x30);
            local_138 = *(float *)(pMVar14 + 0x34);
            local_134 = *(float *)(pMVar14 + 0x38);
            pVVar28 = pVVar15;
            pVVar38 = this_01;
            pBVar20 = (BaseVector3 *)
                      (**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7,pVVar15,this_01,this_01);
            fVar36 = ref2::
                     distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               (pBVar20,(BaseVector3 *)pVVar28);
            fVar1 = _DAT_086b4070;
            if (0.0 < fVar36) {
              fVar1 = ((float)pVVar32 * _DAT_086644b4) / fVar36;
            }
            iVar12 = (int)ROUND(fVar1);
            if (iVar12 < 1) {
              iVar12 = 1;
            }
            else if (10 < iVar12) {
              iVar12 = 10;
            }
            iVar19 = 0;
            local_2b0 = 0xffffffff;
            uVar27 = currentCheckpoint;
            pVVar30 = checkpointPassed(char*)::mask;
            pVVar32 = pVVar15;
            if (0 < iVar12) {
              do {
                local_11c = 0;
                local_118 = 0;
                local_114 = 0;
                uVar27 = *(uint *)(local_2e0 + 4);
                if ((((uVar27 & 0x400000) == 0) && (iVar19 == 0)) && (iVar12 != 1)) {
                  pfVar17 = (float *)(**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
                  local_12c = *pfVar17;
                  local_128 = pfVar17[1];
                  local_124 = pfVar17[2];
                }
                else if ((uVar27 & 0x400000) == 0) {
                  pVVar32 = (Vec3 *)*piVar9;
                  local_a8 = local_138;
                  local_ac = local_13c;
                  local_a4 = local_134;
                  (**(code **)(pVVar32 + 0x5c))
                            (piVar9,&local_12c,&local_11c,local_13c,local_138,local_134,pIVar7,
                             uVar27);
                }
                else {
                  (**(code **)(*piVar9 + 0x60))(piVar9,&local_12c,&local_11c,pIVar7,&local_2b0);
                }
                uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
                currentCheckpoint = uVar27;
                *(char **)(codeCheckpointsStr + uVar27 * 4) = "SnsBeginCollide2";
                *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
                this_01 = (Vec3 *)0x1;
                pVVar28 = (Vec3 *)0x3f4ccccd;
                pVVar38 = pVVar32;
                uVar11 = (**(code **)(*piVar9 + 0x54))
                                   (piVar9,&local_13c,&local_12c,&local_dc,local_2e5,0x3f4ccccd,1,
                                    pVVar32);
                pVVar32 = (Vec3 *)(CONCAT31((int3)((uint)pVVar32 >> 8),uVar11) ^ 1);
                cVar10 = (**(code **)(*IBotManager::instance + 0x4c))(IBotManager::instance);
                if (cVar10 != '\0') {
                  local_ac = local_12c;
                  local_a8 = local_128;
                  local_a4 = local_124;
                  local_bc = local_13c;
                  local_b8 = local_138;
                  local_b4 = local_134;
                  (**(code **)(*IAIDebugRenderer::instance + 8))
                            (IAIDebugRenderer::instance,&local_bc,&local_ac,
                             (((char)pVVar32 != '\0') - 1 & 0xff0100ff) + 0xff0000,0x3d088889);
                }
                pVVar30 = checkpointPassed(char*)::mask;
                uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
                currentCheckpoint = uVar27;
                *(char **)(codeCheckpointsStr + uVar27 * 4) = "SnsEndCollide2";
                *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
                if ((char)pVVar32 != '\0') {
                  cVar10 = (**(code **)(*(int *)local_2c8[8] + 0x6c))((int *)local_2c8[8]);
                  piVar21 = informationManager;
                  piVar16 = local_2c8;
                  if (cVar10 == '\0') {
                    pVVar32 = (Vec3 *)(**(code **)(*(int *)this + 0xd8))(this);
                    iVar12 = (**(code **)(*(int *)local_2c8[8] + 0x8c))((int *)local_2c8[8]);
                    if (iVar12 == 0) {
                      uVar27 = 0xffffffff;
                    }
                    else {
                      piVar16 = (int *)(**(code **)(*(int *)local_2c8[8] + 0x8c))
                                                 ((int *)local_2c8[8]);
                      uVar27 = (**(code **)(*piVar16 + 0x58))(piVar16,pVVar32);
                    }
                    if (((uVar27 & 0xffff) == 0) ||
                       (iVar12 = *piVar21 + (uVar27 & 0xffff) * 8,
                       (uint)*(ushort *)(iVar12 + -2) != uVar27 >> 0x10)) {
                      piVar16 = (int *)0x0;
                    }
                    else {
                      piVar16 = *(int **)(iVar12 + -8);
                    }
                  }
                  pVVar38 = pVVar32;
                  piVar21 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                             (IBotManager::instance,piVar16[8],pVVar32,pVVar32);
                  this_01 = pVVar32;
                  if (piVar21 != (int *)0x0) {
                    (**(code **)(*piVar21 + 0x1a4))
                              (piVar21,local_298,&local_11c,local_2b0,local_2e0);
                    this_01 = pVVar32;
                  }
                  uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
                  currentCheckpoint = uVar27;
                  *(char **)(codeCheckpointsStr + uVar27 * 4) = "Sns2Propagate1";
                  *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
                  local_2b4 = 0xffffffff;
                  pVVar22 = (Vec3 *)(**(code **)(*(int *)this + 0xd8))(this);
                  pVVar28 = (Vec3 *)&local_2b4;
                  pVVar32 = (Vec3 *)(**(code **)(*(int *)piVar16[8] + 0x80))
                                              (piVar16[8],(Vec3 *)&local_2b4);
                  if (pVVar32 == (Vec3 *)0x0) goto LAB_0852963e;
                  do {
                    pVVar28 = pVVar22;
                    pVVar38 = pVVar32;
                    uVar27 = (**(code **)(*(int *)pVVar32 + 0x58))(pVVar32,pVVar22,pVVar32,pVVar32);
                    this_01 = pVVar32;
                    while( true ) {
                      pVVar30 = checkpointPassed(char*)::mask;
                      if (((uVar27 & 0xffff) == 0) ||
                         (iVar12 = *informationManager + (uVar27 & 0xffff) * 8,
                         (uint)*(ushort *)(iVar12 + -2) != uVar27 >> 0x10)) {
                        iVar12 = 0;
                      }
                      else {
                        iVar12 = *(int *)(iVar12 + -8);
                      }
                      if (iVar12 == 0) {
                        uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
                        *(char **)(codeCheckpointsStr + uVar27 * 4) = "Sns2Propagate2";
                        *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
                        goto LAB_08529470;
                      }
                      pVVar38 = pVVar22;
                      piVar21 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                                 (IBotManager::instance,
                                                  *(undefined4 *)(iVar12 + 0x20),pVVar22,pVVar22);
                      this_01 = pVVar22;
                      if (piVar21 != (int *)0x0) {
                        (**(code **)(*piVar21 + 0x1a4))
                                  (piVar21,local_298,&local_11c,local_2b0,local_2e0);
                        this_01 = pVVar22;
                      }
                      pVVar22 = (Vec3 *)(**(code **)(*(int *)this + 0xd8))(this);
                      pVVar28 = (Vec3 *)&local_2b4;
                      pVVar32 = (Vec3 *)(**(code **)(*(int *)piVar16[8] + 0x78))
                                                  (piVar16[8],(Vec3 *)&local_2b4);
                      if (pVVar32 != (Vec3 *)0x0) break;
LAB_0852963e:
                      uVar27 = 0xffffffff;
                    }
                  } while( true );
                }
                iVar19 = iVar19 + 1;
                uVar27 = uVar27 + 1 & (uint)pVVar30;
                currentCheckpoint = uVar27;
                *(char **)(codeCheckpointsStr + uVar27 * 4) = "MoreTests";
                *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
              } while (iVar19 < iVar12);
            }
          }
        }
      }
LAB_08529470:
      uVar27 = uVar27 + 1 & (uint)pVVar30;
      currentCheckpoint = uVar27;
      *(char **)(codeCheckpointsStr + uVar27 * 4) = "SnsForEnd2";
      *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
      piVar16 = IAITimer::instance;
      pVVar32 = (Vec3 *)(*(int *)(this + 0x114) + 1);
      *(Vec3 **)(this + 0x114) = pVVar32;
      lVar35 = (longdouble)(**(code **)(*piVar16 + 0x10))(piVar16,pVVar28,this_01,pVVar38);
      lVar35 = lVar35 - (longdouble)dVar6;
      pBVar33 = this;
    }
    uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
    currentCheckpoint = uVar27;
    *(char **)(codeCheckpointsStr + uVar27 * 4) = "SnsEnd2";
    *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
    if (*(int *)(this + 0x114) == *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 3) {
      *(undefined4 *)(this + 0x110) = 3;
    }
    uVar27 = (int)local_d4 - (int)local_dc >> 2;
    pBVar39 = pBVar33;
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              (local_dc,uVar27);
    lVar35 = (longdouble)
             (**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance,uVar27,pBVar33,pBVar39);
    if ((longdouble)*param_1 < lVar35 - (longdouble)dVar6) goto LAB_08528eb0;
  }
  else {
    if (iVar12 < 2) {
      if (iVar12 != 0) goto LAB_08528eb0;
      uVar27 = currentCheckpoint + 1 & (uint)checkpointPassed(char*)::mask;
      currentCheckpoint = uVar27;
      *(char **)(codeCheckpointsStr + uVar27 * 4) = "SSns0";
      *(undefined4 *)(codeCheckpointsInt + uVar27 * 4) = 0;
      iVar12 = *(int *)(this + 0x10c);
      fVar36 = _DAT_08674ba4;
      if (iVar12 != 0) {
        fVar36 = fVar1 * *(float *)(::(anonymous_namespace)::tweak_frustumUpdateStateMinMaxDistances
                                   + iVar12 * 8);
      }
      ref2::Frustum::setupFrustum
                (*(Frustum **)(this + 0xf0),
                 (float)(&::(anonymous_namespace)::tweak_frustumUpdateAngle)
                        [(*(int *)(this + 0xf4) * 3 + iVar12) * 2],1.0,fVar36,
                 fVar1 * *(float *)(::(anonymous_namespace)::tweak_frustumUpdateStateMinMaxDistances
                                   + *(int *)(this + 0x10c) * 8 + 4));
      ref2::Frustum::transform(*(Frustum **)(this + 0xf0),pMVar14);
      in_stack_fffffcf0 = (AIObjectUnit *)&local_10c;
      updateSensingQuads(this);
      local_14c = (IAIObject **)0x0;
      local_148 = (IAIObject **)0x0;
      local_144 = 0;
      uVar8 = *(undefined4 *)(this + 0x30);
      puVar23 = (undefined4 *)(**(code **)(*local_2c8 + 0x1c))(local_2c8);
      local_10c = &PTR_predicate_0870abb8;
      local_104 = *puVar23;
      local_100 = puVar23[1];
      local_fc = puVar23[2];
      local_f8 = fVar1 * fVar1;
      local_108 = uVar8;
      (**(code **)(*IAIEnvironment::instance + 0x50))
                (IAIEnvironment::instance,&local_14c,*(undefined4 *)(this + 0xf0),in_stack_fffffcf0)
      ;
      pvVar34 = (vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
                 *)(this + 0x100);
      local_25c = 0;
      local_258 = 0;
      iVar12 = *(int *)(this + 0x100);
      if (*(int *)(this + 0x104) - iVar12 >> 3 == 0) {
        in_stack_fffffcf0 = (AIObjectUnit *)&local_25c;
        std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::
        _M_fill_insert(pvVar34,*(undefined4 *)(this + 0x104),0,in_stack_fffffcf0);
      }
      else {
        for (local_264 = iVar12; local_264 != *(int *)(this + 0x104); local_264 = local_264 + 8) {
        }
        *(uint *)(this + 0x104) =
             *(int *)(this + 0x104) - (*(int *)(this + 0x104) - iVar12 & 0xfffffff8U);
        local_260 = iVar12;
      }
      local_288 = local_14c;
      if (local_14c != local_148) {
        do {
          pIVar7 = *local_288;
          in_stack_fffffcf0 = (AIObjectUnit *)(**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
          pfVar17 = (float *)(**(code **)(*local_2c8 + 0x1c))(local_2c8);
          local_13c = *pfVar17 - *(float *)in_stack_fffffcf0;
          local_138 = pfVar17[1] - *(float *)(in_stack_fffffcf0 + 4);
          local_134 = pfVar17[2] - *(float *)(in_stack_fffffcf0 + 8);
          fVar1 = local_134 * local_134 + local_13c * local_13c + local_138 * local_138;
          local_12c = local_13c;
          local_128 = local_138;
          local_124 = local_134;
          local_268 = (float)(**(code **)(*(int *)pIVar7 + 0x58))
                                       (pIVar7,*(undefined4 *)(this + 0x30));
          pfVar17 = *(float **)(this + 0x104);
          local_26c = fVar1;
          if (pfVar17 == *(float **)(this + 0x108)) {
            in_stack_fffffcf0 = *(AIObjectUnit **)(this + 0x104);
            std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
            ::_M_insert_aux(pvVar34,in_stack_fffffcf0,&local_26c,local_268);
          }
          else {
            iVar12 = 0;
            if (pfVar17 != (float *)0x0) {
              pfVar17[1] = local_268;
              *pfVar17 = fVar1;
              iVar12 = *(int *)(this + 0x104);
            }
            *(int *)(this + 0x104) = iVar12 + 8;
          }
          uVar27 = (**(code **)(*(int *)pIVar7 + 0xc0))(pIVar7);
          if ((((uVar27 >> 3 & 1) != 0) &&
              (in_stack_fffffcf0 =
                    (AIObjectUnit *)
                    (**(code **)(*(int *)pIVar7 + 0x98))(pIVar7,3,extraout_ECX,extraout_ECX),
              *(char *)(*(int *)(in_stack_fffffcf0 + 8) + 0x16) != '\0')) &&
             (cVar10 = AIObjectUnit::isOccupied(in_stack_fffffcf0), cVar10 != '\0')) {
            piVar24 = (int *)AIObjectUnit::getOccupier(in_stack_fffffcf0);
            in_stack_fffffcf0 = (AIObjectUnit *)(**(code **)(*piVar24 + 0x1c))(piVar24);
            pfVar17 = (float *)(**(code **)(*local_2c8 + 0x1c))(local_2c8);
            local_ec = (IAIObject **)(*pfVar17 - *(float *)in_stack_fffffcf0);
            local_e8 = (Vec3 *)(pfVar17[1] - *(float *)(in_stack_fffffcf0 + 4));
            local_e4 = (Vec3 *)(pfVar17[2] - *(float *)(in_stack_fffffcf0 + 8));
            fVar1 = (float)local_e4 * (float)local_e4 +
                    (float)local_ec * (float)local_ec + (float)local_e8 * (float)local_e8;
            local_dc = local_ec;
            local_d8 = local_e8;
            local_d4 = local_e4;
            local_270 = (float)(**(code **)(*piVar24 + 0x58))(piVar24,*(undefined4 *)(this + 0x30));
            pfVar17 = *(float **)(this + 0x104);
            local_274 = fVar1;
            if (pfVar17 == *(float **)(this + 0x108)) {
              std::
              vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::
              _M_insert_aux(pvVar34,*(undefined4 *)(this + 0x104),&local_274,local_270);
            }
            else {
              iVar12 = 0;
              if (pfVar17 != (float *)0x0) {
                pfVar17[1] = local_270;
                *pfVar17 = fVar1;
                iVar12 = *(int *)(this + 0x104);
              }
              *(int *)(this + 0x104) = iVar12 + 8;
            }
          }
          piVar24 = (int *)(**(code **)(*(int *)pIVar7 + 0x80))
                                     (pIVar7,local_278,in_stack_fffffcf0,in_stack_fffffcf0);
          while (piVar24 != (int *)0x0) {
            uVar27 = (**(code **)(*piVar24 + 0xc0))(piVar24);
            in_stack_fffffcf0 = (AIObjectUnit *)(uVar27 >> 3 & 1);
            if ((char)in_stack_fffffcf0 != '\0') {
              this_00 = (AIObjectUnit *)
                        (**(code **)(*piVar24 + 0x98))(piVar24,3,extraout_ECX_00,extraout_ECX_00);
              in_stack_fffffcf0 = *(AIObjectUnit **)(this_00 + 8);
              if ((in_stack_fffffcf0[0x16] != (AIObjectUnit)0x0) &&
                 (in_stack_fffffcf0 = (AIObjectUnit *)AIObjectUnit::isOccupied(this_00),
                 (char)in_stack_fffffcf0 != '\0')) {
                piVar24 = (int *)AIObjectUnit::getOccupier(this_00);
                pfVar17 = (float *)(**(code **)(*piVar24 + 0x1c))(piVar24);
                pfVar26 = (float *)(**(code **)(*local_2c8 + 0x1c))(local_2c8);
                local_ec = (IAIObject **)(*pfVar26 - *pfVar17);
                local_e8 = (Vec3 *)(pfVar26[1] - pfVar17[1]);
                local_e4 = (Vec3 *)(pfVar26[2] - pfVar17[2]);
                fVar1 = (float)local_e4 * (float)local_e4 +
                        (float)local_ec * (float)local_ec + (float)local_e8 * (float)local_e8;
                local_dc = local_ec;
                local_d8 = local_e8;
                local_d4 = local_e4;
                local_280 = (float)(**(code **)(*piVar24 + 0x58))
                                             (piVar24,*(undefined4 *)(this + 0x30));
                pfVar17 = *(float **)(this + 0x104);
                local_284 = fVar1;
                if (pfVar17 == *(float **)(this + 0x108)) {
                  in_stack_fffffcf0 =
                       (AIObjectUnit *)
                       std::
                       vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
                       ::_M_insert_aux(pvVar34,*(undefined4 *)(this + 0x104),&local_284,local_280);
                }
                else {
                  iVar12 = 0;
                  if (pfVar17 != (float *)0x0) {
                    pfVar17[1] = local_280;
                    *pfVar17 = fVar1;
                    iVar12 = *(int *)(this + 0x104);
                  }
                  in_stack_fffffcf0 = (AIObjectUnit *)(iVar12 + 8);
                  *(AIObjectUnit **)(this + 0x104) = in_stack_fffffcf0;
                }
              }
            }
            piVar24 = (int *)(**(code **)(*(int *)pIVar7 + 0x78))
                                       (pIVar7,local_278,in_stack_fffffcf0,in_stack_fffffcf0);
          }
          local_288 = local_288 + 1;
        } while (local_288 != local_148);
      }
      piVar24 = IAITimer::instance;
      *(undefined4 *)(this + 0x114) = 0;
      lVar35 = (longdouble)(**(code **)(*piVar24 + 8))(piVar24);
      *(double *)(this + 0xf8) = (double)lVar35;
      *(undefined4 *)(this + 0x110) = 1;
      std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_14c,local_144 - (int)local_14c >> 2);
      lVar35 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
      if ((longdouble)*param_1 < lVar35 - (longdouble)dVar6) goto LAB_08528eb0;
      goto LAB_08529f07;
    }
    pBVar33 = this;
    if (iVar12 == 2) goto LAB_08528ef6;
    if (iVar12 != 3) goto LAB_08528eb0;
  }
  (**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
LAB_08528eb0:
  LOCK();
  piVar24 = (int *)(local_15c[0] + -4);
  iVar12 = *piVar24;
  *piVar24 = *piVar24 + -1;
  UNLOCK();
  if (iVar12 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

