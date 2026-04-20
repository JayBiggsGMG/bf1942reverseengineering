/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai8LocalMap6updateERKNS1_6MapPosES5_RKNS1_5BrushERKSt4listINS_4ref24Vec2ESaISL_EEPfiiju7__bool8
 * Entry: 00651270
 * Naming: semantic
 */


void __ZN4dice2bf2ai8LocalMap6updateERKNS1_6MapPosES5_RKNS1_5BrushERKSt4listINS_4ref24Vec2ESaISL_EEPfiiju7__bool8
               (void)

{
  undefined4 uVar1;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *this;
  IObject *pIVar2;
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  *this_00;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  LocalMap *this_01;
  int *piVar12;
  uint uVar13;
  void *pvVar14;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 *puVar15;
  CellMap *pCVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  int *piVar20;
  char cVar28;
  BaseMatrix4<float> *this_02;
  BaseVector3 *pBVar21;
  float *pfVar22;
  Pos3 *pPVar23;
  float *pfVar24;
  int iVar25;
  __tree_node_base *p_Var26;
  int iVar27;
  ulonglong in_r6;
  list *in_r7;
  undefined8 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar29;
  longlong lVar30;
  undefined1 *puVar31;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var32;
  int iVar33;
  int iVar34;
  uint uVar35;
  ulong uVar36;
  ulong uVar37;
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this_03;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  bool bVar43;
  ulonglong uVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined4 in_stack_00000038;
  byte in_stack_0000003f;
  __tree_node_base *local_240;
  undefined1 auStack_23c [4];
  undefined1 *local_238;
  __tree_node_base *local_234;
  undefined1 auStack_230 [4];
  undefined1 *local_22c;
  undefined1 *local_228;
  undefined1 auStack_224 [4];
  undefined1 *local_220;
  undefined1 *local_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject**>
  a_Stack_204 [4];
  undefined1 auStack_200 [12];
  __wrap_iterator a_Stack_1f4 [4];
  undefined1 auStack_1f0 [8];
  int *local_1e8;
  int local_1e4;
  Vec2 aVStack_1e0 [8];
  Vec2 aVStack_1d8 [8];
  Vec2 aVStack_1d0 [8];
  __list_deleter<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>>
  a_Stack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined1 *local_1c0;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_1bc [4];
  undefined1 auStack_1b8 [4];
  undefined1 *local_1b4;
  string asStack_1b0 [12];
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_18c;
  undefined4 local_188;
  int local_184;
  int local_180 [3];
  int local_174 [3];
  int local_168 [3];
  int local_15c [3];
  Vec3 aVStack_150 [12];
  Vec3 aVStack_144 [12];
  Vec3 aVStack_138 [12];
  Vec3 aVStack_12c [12];
  Vec3 aVStack_120 [12];
  Vec3 aVStack_114 [12];
  Vec3 aVStack_108 [12];
  Vec3 aVStack_fc [12];
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  uint uStack_e4;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  uint local_c0;
  __tree_node_base *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  uint local_a8;
  uint local_a4;
  int *local_a0;
  
  this_01 = (LocalMap *)FUN_007a44bc();
  local_c0 = (uint)in_stack_0000003f;
  local_f0 = 0x43300000;
  local_e8 = 0x43300000;
  piVar12 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c1);
  if (piVar12 == (int *)0x0) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = (**(code **)(*piVar12 + 0x2c0))();
    uVar13 = uVar13 & 0xff;
  }
  *this_01 = (LocalMap)0x1;
  *(undefined4 *)(this_01 + 4) = in_stack_00000038;
  iVar7 = dice::bf::ai::MapPos::mSizeX;
  iVar34 = dice::bf::ai::MapPos::mSizeZ;
  piVar12 = operator_new(0x10);
  lVar8 = (longlong)(int)piVar12;
  if (lVar8 != 0) {
    uVar35 = iVar7 * iVar34;
    *piVar12 = iVar7;
    piVar12[1] = iVar34;
    piVar12[2] = uVar35;
    pvVar14 = operator_new__(((uVar35 >> 5) - ((int)-(uVar35 & 0x1f) >> 0x1f)) * 4);
    piVar12 = (int *)lVar8;
    piVar12[3] = (int)pvVar14;
    uVar9 = 0;
    uVar10 = (ulonglong)((uint)piVar12[2] >> 5) -
             ((longlong)(-((ulonglong)(uint)piVar12[2] & 0x1f) << 0x20) >> 0x3f);
    if (uVar10 != 0) {
      if (8 < uVar10) {
        uVar44 = (uVar10 - 1 << 0x20) >> 0x23;
        iVar18 = 0;
        uVar6 = uVar10 - 8 & 0xffffffff;
        while (uVar6 != 0) {
          uVar9 = uVar9 + 8;
          *(undefined4 *)(piVar12[3] + iVar18) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 4) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 8) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 0xc) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 0x10) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 0x14) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 0x18) = 0;
          *(undefined4 *)(piVar12[3] + iVar18 + 0x1c) = 0;
          iVar18 = iVar18 + 0x20;
          uVar44 = uVar44 - 1;
          uVar6 = uVar44;
        }
      }
      lVar8 = uVar10 - uVar9;
      lVar11 = (uVar9 & 0x3fffffff) << 2;
      if ((uVar9 & 0xffffffff) < uVar10) {
        do {
          *(undefined4 *)(piVar12[3] + (int)lVar11) = 0;
          lVar11 = lVar11 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  *(int **)(this_01 + 0x38) = piVar12;
  pvVar14 = operator_new(0xc);
  lVar8 = (longlong)(int)pvVar14;
  if (lVar8 != 0) {
    __ZNSt3mapIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EEEC1Ev
              ();
    pvVar14 = (void *)lVar8;
  }
  *(void **)(this_01 + 0x3c) = pvVar14;
  puVar15 = operator_new(0xc);
  if (puVar15 != (undefined4 *)0x0) {
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
  }
  *(undefined4 **)(this_01 + 0x40) = puVar15;
  uVar9 = ZEXT48("pDevice->serial.");
  iVar18 = 0;
  for (uVar35 = 0; uVar35 < *(uint *)(this_01 + 0x2c); uVar35 = uVar35 + 1) {
    pCVar16 = operator_new(0x54);
    if (pCVar16 != (CellMap *)0x0) {
      std::string::string(asStack_1b0,(char *)((int)uVar9 + -0x5738));
      dice::bf::ai::CellMap::CellMap
                (pCVar16,asStack_1b0,uVar35,0,uVar35 + 6,*(int *)(this_01 + 0x14),
                 *(int *)(this_01 + 0x18));
    }
    *(CellMap **)(*(int *)(this_01 + 0x44) + iVar18) = pCVar16;
    if (pCVar16 != (CellMap *)0x0) {
      std::string::~string(asStack_1b0);
    }
    iVar18 = iVar18 + 4;
  }
  iVar18 = 0;
  uVar29 = 0;
  for (uVar35 = 0; uVar35 <= *(uint *)(this_01 + 0x30); uVar35 = uVar35 + 1) {
    local_198 = 0;
    local_194 = 0;
    local_190 = 0;
    local_1a4 = 0;
    local_1a0 = 0;
    local_19c = 0;
    dice::bf::ai::CellMap::unPack
              (*(CellMap **)(*(int *)(this_01 + 0x44) + iVar18),(MapPos *)&local_1a4,
               (MapPos *)&local_198);
    iVar25 = 1 << (uVar35 & 0x3f);
    for (iVar38 = 0; iVar38 < iVar34; iVar38 = iVar38 + iVar25) {
      for (iVar39 = 0; iVar39 < iVar7; iVar39 = iVar39 + iVar25) {
        local_188 = (undefined4)uVar29;
        local_18c = iVar39;
        local_184 = iVar38;
        (**(code **)(**(int **)(iVar18 + *(int *)(this_01 + 0x44)) + 8))
                  (*(int **)(iVar18 + *(int *)(this_01 + 0x44)),&local_18c,0);
      }
    }
    iVar18 = iVar18 + 4;
  }
  if ((*(uint *)(this_01 + 4) & 1) != 0) {
    dVar51 = 4503601774854144.0;
    dVar50 = 0.25;
    dVar48 = 1.0;
    dVar52 = 0.0;
    for (lVar8 = 0; (int)lVar8 < iVar34;
        lVar8 = lVar8 + (ulonglong)(uint)(1 << (*(uint *)(this_01 + 0x2c) & 0x3f))) {
      for (iVar18 = 0; iVar18 < iVar7; iVar18 = iVar18 + (1 << (*(uint *)(this_01 + 0x2c) & 0x3f)))
      {
        bVar3 = false;
        for (lVar11 = 0; (!bVar3 && ((int)lVar11 < 1 << (*(uint *)(this_01 + 0x2c) & 0x3f)));
            lVar11 = lVar11 + 1) {
          lVar30 = lVar8 + lVar11;
          uVar35 = (uint)lVar30;
          for (iVar25 = 0; iVar25 < 1 << (*(uint *)(this_01 + 0x2c) & 0x3f); iVar25 = iVar25 + 1) {
            uVar40 = iVar18 + iVar25;
            uStack_ec = uVar40 ^ 0x80000000;
            uStack_e4 = uVar35 ^ 0x80000000;
            dVar45 = (double)(**(code **)(**(int **)(this_01 + 0x34) + 0x44))
                                       ((double)(float)((double)(CONCAT44(local_f0,uVar40) ^
                                                                0x80000000) - dVar51),
                                        (double)(float)((double)(CONCAT44(local_e8,uVar35) ^
                                                                0x80000000) - dVar51));
            uStack_ec = uVar40 ^ 0x80000000;
            uStack_e4 = uVar35 ^ 0x80000000;
            dVar46 = (double)(**(code **)(**(int **)(this_01 + 0x34) + 0x5c))
                                       ((double)(float)((double)(CONCAT44(local_f0,uVar40) ^
                                                                0x80000000) - dVar51),
                                        (double)(float)((double)(CONCAT44(local_e8,uVar35) ^
                                                                0x80000000) - dVar51));
            bVar43 = dVar45 < (double)(float)(dVar46 - (double)*(float *)(this_01 + 0x24));
            if (this_01[0x1c] == (LocalMap)0x0) {
              if (bVar43) {
                bVar3 = true;
                break;
              }
              if ((float)(dVar46 - dVar45) <= *(float *)(this_01 + 0x20)) {
                dVar45 = dVar52;
                if (uVar13 != 0xffffffff) {
                  uStack_ec = uVar40 ^ 0x80000000;
                  uStack_e4 = (uint)lVar30 ^ 0x80000000;
                  uVar17 = (**(code **)(**(int **)(this_01 + 0x34) + 0x4c))
                                     ((double)(float)((double)(CONCAT44(local_f0,uVar40) ^
                                                              0x80000000) - dVar51),
                                      (double)(float)((double)(CONCAT44(local_e8,(uint)lVar30) ^
                                                              0x80000000) - dVar51));
                  dVar45 = dVar52;
                  if (uVar17 == uVar13) {
                    bVar3 = true;
                    break;
                  }
                }
                bVar43 = dVar45 == (double)*(float *)(this_01 + 0x28);
                dVar52 = dVar45;
                if (!bVar43) {
                  uVar17 = (uint)lVar30;
                  while ((dVar45 < dVar48 && (!bVar43))) {
                    dVar46 = (double)(float)(dVar45 + (double)(float)((double)(CONCAT44(local_f0,
                                                  uVar40) ^ 0x80000000) - dVar51));
                    fVar19 = 0.0;
                    uStack_ec = uVar40 ^ 0x80000000;
                    while (dVar49 = (double)fVar19, dVar49 < dVar48) {
                      uStack_e4 = uVar17 ^ 0x80000000;
                      dVar47 = (double)(**(code **)(**(int **)(this_01 + 0x34) + 0x58))
                                                 (dVar46,(double)(float)(dVar49 + (double)(float)((
                                                  double)(CONCAT44(local_e8,uVar17) ^ 0x80000000) -
                                                  dVar51)));
                      if ((double)*(float *)(this_01 + 0x28) < dVar47) {
                        bVar43 = true;
                        break;
                      }
                      fVar19 = (float)(dVar49 + dVar50);
                    }
                    dVar45 = (double)(float)(dVar45 + dVar50);
                  }
                }
                if (bVar43) {
                  bVar3 = true;
                  break;
                }
              }
            }
            else if (!bVar43) {
              bVar3 = true;
              break;
            }
          }
        }
        if (bVar3) {
          dice::bf::ai::CellMap::setBlob
                    ((CellMap *)**(undefined4 **)(this_01 + 0x44),iVar18,(int)lVar8,1,(Brush *)in_r6
                    );
        }
      }
    }
  }
  if ((*(uint *)(this_01 + 4) & 0x1c) != 0) {
    iVar18 = (**(code **)(*dice::ref2::world::objectManager + 0x28))();
    std::
    __list_deleter<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>>
    ::__list_deleter(a_Stack_1c8);
    uVar9 = FUN_0064e080(in_r6);
    local_a8 = local_c0 & 0xff;
    lVar8 = LZCOUNT(local_a8);
    local_240 = *(__tree_node_base **)(iVar18 + 8);
    local_ac = 5.33376e-41;
    local_bc = (__tree_node_base *)(iVar18 + 4);
    while (local_240 != local_bc) {
      bVar5 = true;
      iVar18 = *(int *)(local_240 + 0x10);
      bVar3 = false;
      bVar43 = true;
      bVar4 = false;
      if ((local_a8 != 0) ||
         (fVar19 = (float)(**(code **)(**(int **)(iVar18 + 0x4c) + 0xc))(), local_ac != fVar19)) {
        std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_1bc);
        FUN_0064df74(iVar18,a_Stack_1bc,1);
        for (puVar31 = local_1b4; puVar31 != auStack_1b8; puVar31 = *(undefined1 **)(puVar31 + 4)) {
          piVar12 = *(int **)(puVar31 + 8);
          (**(code **)(*(int *)piVar12[0x13] + 0x14))();
          piVar20 = (int *)(**(code **)(*piVar12 + 0x20))(piVar12,&DAT_00986f71,&DAT_00986f71);
          if (piVar20 != (int *)0x0) {
            cVar28 = (**(code **)(*piVar20 + 0x4c))(piVar20,0x19);
            if ((cVar28 != '\0') ||
               (iVar25 = (**(code **)(*piVar20 + 0x98))(piVar20,2), iVar25 != 0)) break;
            cVar28 = (**(code **)(*piVar20 + 0x4c))(piVar20,0x1b);
            if (cVar28 != '\0') {
              bVar4 = true;
            }
            if (((local_c0 & 0xff) != 0) &&
               ((bVar3 || (cVar28 = (**(code **)(*piVar20 + 0x4c))(piVar20,0x13), cVar28 != '\0'))))
            {
              bVar3 = true;
              bVar43 = false;
            }
          }
          if (bVar3) {
            local_1e4 = iVar18;
            if (bVar5) {
              local_1e4 = 0;
            }
            local_238 = auStack_1c4;
            local_1e8 = piVar12;
            std::
            __list_deleter<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*,dice::ref2::world::IObject*>>>
            ::insert(auStack_23c,a_Stack_1c8,&local_238,&local_1e8);
          }
          if (bVar43) {
            uVar10 = in_r6;
            if (bVar4) {
              uVar10 = uVar9;
            }
            iVar25 = iVar18;
            if (bVar5) {
              iVar25 = 0;
            }
            dice::bf::ai::LocalMap::objectClipAndRender
                      (this_01,piVar12,iVar25,in_r8,in_r9,uVar10,(ulonglong)(lVar8 << 0x20) >> 0x25,
                       in_r10);
          }
          if ((piVar20 != (int *)0x0) &&
             (cVar28 = (**(code **)(*piVar20 + 0x4c))(piVar20,0x1a), cVar28 != '\0')) break;
          bVar5 = false;
        }
        local_22c = local_1b4;
        local_228 = auStack_1b8;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_230,a_Stack_1bc,&local_22c,&local_228);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_240);
    }
    puVar31 = local_1c0;
    if ((uVar9 & 0xffffffff) != 0) {
      operator_delete__(*(void **)((int)(void *)uVar9 + 0xc));
      operator_delete((void *)uVar9);
      puVar31 = local_1c0;
    }
    for (; puVar31 != auStack_1c4; puVar31 = *(undefined1 **)(puVar31 + 4)) {
      dice::bf::ai::LocalMap::objectClipAndRender
                (this_01,*(undefined4 *)(puVar31 + 8),*(undefined4 *)(puVar31 + 0xc),in_r8,in_r9,0,0
                 ,in_r10);
    }
    local_220 = local_1c0;
    local_21c = auStack_1c4;
    __ZNSt14__list_deleterISt4pairIPN4dice4ref25world7IObjectES5_ESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
              (auStack_224,a_Stack_1c8,&local_220,&local_21c);
  }
  if ((*(uint *)(this_01 + 4) & 8) != 0) {
    uVar1 = *(undefined4 *)(this_01 + 0x3c);
    uVar9 = (ulonglong)**(uint **)(this_01 + 0x44);
    __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1Ev
              (auStack_218);
    __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE5beginEv
              (auStack_214,uVar1);
    __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEaSERKSY_
              (auStack_218,auStack_214);
    while( true ) {
      __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE3endEv
                (auStack_210,uVar1);
      cVar28 = __ZStneRKNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEES__
                         (auStack_218,auStack_210);
      if (cVar28 == '\0') break;
      iVar18 = __ZNKSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEptEv
                         (auStack_218);
      uVar13 = std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::size
                         ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                          (*(int *)(iVar18 + 4) + 0xc));
      if (2 < uVar13) {
        iVar18 = __ZNKSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEptEv
                           (auStack_218);
        FUN_0064e304((ulonglong)*(uint *)(iVar18 + 4) + 0xc);
      }
      __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEppEv
                (auStack_218);
    }
    __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE5beginEv
              (auStack_20c,uVar1);
    __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEaSERKSY_
              (auStack_218,auStack_20c);
    while( true ) {
      __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE3endEv
                (auStack_208,uVar1);
      cVar28 = __ZStneRKNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEES__
                         (auStack_218,auStack_208);
      if (cVar28 == '\0') break;
      iVar18 = __ZNKSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEptEv
                         (auStack_218);
      this = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> **)
              (iVar18 + 4);
      iVar18 = __ZNKSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEptEv
                         (auStack_218);
      this_03 = (__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                (*(int *)(iVar18 + 4) + 0xc);
      uVar13 = std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::size(this_03);
      if (2 < uVar13) {
        for (uVar37 = 0;
            uVar13 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                               ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this),
            uVar37 < uVar13; uVar37 = uVar37 + 1) {
          puVar15 = (undefined4 *)
                    std::
                    vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    ::operator[](this,uVar37);
          this_02 = (BaseMatrix4<float> *)(**(code **)(*(int *)*puVar15 + 0x38))();
          dice::ref2::Vec3::Vec3(aVStack_150);
          dice::ref2::Vec3::Vec3(aVStack_144);
          pBVar21 = (BaseVector3 *)
                    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator[]
                              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)this_03,
                               0);
          dice::ref2::BaseMatrix4<float>::transformVec(this_02,pBVar21,(BaseVector3 *)aVStack_150);
          pBVar21 = (BaseVector3 *)
                    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator[]
                              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)this_03,
                               1);
          dice::ref2::BaseMatrix4<float>::transformVec(this_02,pBVar21,(BaseVector3 *)aVStack_144);
          for (uVar36 = 2;
              uVar13 = std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::size
                                 (this_03), uVar36 < uVar13; uVar36 = uVar36 + 1) {
            dice::ref2::Vec3::Vec3(aVStack_138);
            pBVar21 = (BaseVector3 *)
                      std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator[]
                                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                                 this_03,uVar36);
            dice::ref2::BaseMatrix4<float>::transformVec(this_02,pBVar21,(BaseVector3 *)aVStack_138)
            ;
            pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_138,2);
            pfVar22 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_138,0);
            dice::ref2::Vec2::Vec2(aVStack_1d0,*pfVar22,*pfVar24);
            pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_144,2);
            pfVar22 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_144,0);
            dice::ref2::Vec2::Vec2(aVStack_1d8,*pfVar22,*pfVar24);
            pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_150,2);
            pfVar22 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          aVStack_150,0);
            dice::ref2::Vec2::Vec2(aVStack_1e0,*pfVar22,*pfVar24);
            __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_18drawFilledTriangleINS1_7CellMapEEEvRKNS_4ref24Vec2ES8_S8_PT_j
                      (aVStack_1e0,aVStack_1d8,aVStack_1d0,uVar9,0);
            dice::ref2::Vec3::operator=(aVStack_144,aVStack_138);
          }
        }
      }
      __ZNSt18__map_do_transformIPKN4dice4ref25world15IObjectTemplateEPSt4pairISt6vectorIPNS2_7IObjectESaIS9_EES7_INS1_4Vec3ESaISM_EEESt4lessIS5_ESaIS6_IKS5_SQ_EELu7__bool81EE18__generic_iteratorILu7__bool80EEppEv
                (auStack_218);
    }
    local_b8 = *(undefined4 *)(this_01 + 0x40);
    pCVar16 = (CellMap *)**(undefined4 **)(this_01 + 0x44);
    std::
    __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject**>
    ::__wrap_iterator();
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::begin();
    std::
    __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject**>
    ::operator=(a_Stack_204,a_Stack_1f4);
    dVar48 = 4503601774854144.0;
    dVar50 = 0.5;
    local_b0 = -7.3794195e-07;
    dVar51 = 1.0;
    dVar52 = -2.0;
    while( true ) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::end();
      cVar28 = __ZStneISt6vectorIPN4dice4ref25world7IObjectESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                         (a_Stack_204,auStack_1f0);
      if (cVar28 == '\0') break;
      puVar15 = (undefined4 *)
                std::
                __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject**>
                ::operator*(a_Stack_204);
      pIVar2 = (IObject *)*puVar15;
      local_a0 = (int *)dice::ref2::world::getCollisionMesh(pIVar2,(IObject **)0x0);
      if (local_a0 == (int *)0x0) break;
      local_a4 = (**(code **)(*local_a0 + 0x14))();
      local_b4 = (**(code **)(*local_a0 + 0x10))();
      if ((ulonglong)local_a4 != 0) {
        (**(code **)(*local_a0 + 0xc))(local_a0,(ulonglong)local_a4 - 1);
      }
      piVar12 = (int *)(**(code **)(*local_a0 + 8))(local_a0,local_b0);
      if (piVar12 == (int *)0x0) {
        if (local_a4 != 0) {
          (**(code **)(*local_a0 + 0xc))(local_a0,local_b4);
        }
      }
      else {
        dVar45 = (double)(**(code **)(*(int *)pIVar2 + 0x40))(pIVar2);
        pPVar23 = (Pos3 *)(**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
        dice::ref2::Vec3::Vec3(aVStack_12c,pPVar23);
        pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_12c,0);
        dVar46 = (double)dice::ref2::floor((float)((double)*pfVar24 - dVar45));
        uVar13 = (uint)dVar46;
        local_e0 = (longlong)(int)uVar13;
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_12c,0);
        dVar46 = (double)dice::ref2::ceil((float)(dVar45 + (double)*pfVar24));
        iVar18 = (int)dVar46;
        local_d8 = (longlong)iVar18;
        iVar25 = dice::bf::ai::MapPos::getSizeX();
        if (iVar25 <= iVar18) {
          iVar18 = dice::bf::ai::MapPos::getSizeX();
          iVar18 = iVar18 + -1;
        }
        pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_12c,2);
        dVar46 = (double)dice::ref2::floor((float)((double)*pfVar24 - dVar45));
        uVar35 = (uint)dVar46;
        local_d0 = (longlong)(int)uVar35;
        if ((int)uVar35 < 0) {
          uVar35 = 0;
        }
        pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_12c,2);
        dVar46 = (double)dice::ref2::ceil((float)(dVar45 + (double)*pfVar24));
        local_c8 = (longlong)(int)dVar46;
        uVar9 = (ulonglong)(uint)(int)dVar46;
        iVar25 = dice::bf::ai::MapPos::getSizeZ();
        if (iVar25 <= (int)uVar9) {
          lVar8 = dice::bf::ai::MapPos::getSizeZ();
          uVar9 = lVar8 - 1;
        }
        pfVar24 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_12c,1);
        dVar46 = (double)(float)(dVar45 + (double)*pfVar24);
        dice::ref2::Vec3::Vec3(aVStack_120,0.0,(float)(dVar52 * dVar45),0.0);
        dice::ref2::Vec3::Vec3(aVStack_114);
        dice::ref2::Vec3::Vec3(aVStack_108);
        for (; (int)uVar35 < (int)uVar9; uVar35 = uVar35 + 1) {
          for (uVar40 = uVar13; (int)uVar40 < iVar18; uVar40 = uVar40 + 1) {
            bVar3 = true;
            fVar19 = 0.25;
            while ((dVar45 = (double)fVar19, bVar3 && (dVar45 < dVar51))) {
              dVar49 = (double)(float)((double)(float)((double)(CONCAT44(local_f0,uVar40) ^
                                                               0x80000000) - dVar48) + dVar45);
              fVar19 = 0.25;
              uStack_ec = uVar40 ^ 0x80000000;
              while (dVar47 = (double)fVar19, dVar47 < dVar51) {
                uStack_e4 = uVar35 ^ 0x80000000;
                dice::ref2::Vec3::Vec3
                          (aVStack_fc,(float)dVar49,(float)dVar46,
                           (float)((double)(float)((double)(CONCAT44(local_e8,uVar35) ^ 0x80000000)
                                                  - dVar48) + dVar47));
                uVar29 = (**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
                cVar28 = (**(code **)(*piVar12 + 0xc))
                                   (piVar12,0,uVar29,aVStack_fc,aVStack_120,aVStack_114,aVStack_108,
                                    auStack_200);
                if (cVar28 == '\0') {
                  bVar3 = false;
                  break;
                }
                fVar19 = (float)(dVar47 + dVar50);
              }
              fVar19 = (float)(dVar45 + dVar50);
            }
            if (bVar3) {
              dice::bf::ai::CellMap::setPixel(pCVar16,uVar40,uVar35,0);
            }
          }
        }
        if (local_a4 != 0) {
          (**(code **)(*local_a0 + 0xc))(local_a0,local_b4);
        }
      }
      std::
      __wrap_iterator<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,dice::ref2::world::IObject**>
      ::operator++(a_Stack_204);
    }
  }
  this_00 = *(__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
              **)(this_01 + 0x3c);
  if (ZEXT48(this_00) != 0) {
    piVar12 = (int *)__ZN10Metrowerks7details19compressed_pair_impISt20__base_value_compareIPKvmSt4lessIS4_EEPNSt14__tree_deleterISt4pairIKS4_mES7_SaISL_EE4nodeELi1EE6secondEv
                               (ZEXT48(this_00) + 8);
    local_234 = (__tree_node_base *)*piVar12;
    while (p_Var26 = (__tree_node_base *)
                     Metrowerks::details::
                     compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<void_const*const,unsigned_long>>>,1>
                     ::second(), local_234 != p_Var26) {
      p_Var32 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(local_234 + 0x10);
      if (p_Var32 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
        std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                  ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                   (p_Var32 + 0xc));
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var32);
        operator_delete(p_Var32);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_234);
    }
    std::
    __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
    ::~__tree_deleter(this_00);
    operator_delete(this_00);
  }
  p_Var32 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this_01 + 0x40);
  if (p_Var32 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var32);
    operator_delete(p_Var32);
  }
  *(undefined4 *)(this_01 + 0x3c) = 0;
  uVar29 = 1;
  for (iVar18 = 0; iVar18 < iVar34; iVar18 = iVar18 + 1) {
    for (iVar25 = 0; iVar25 < iVar7; iVar25 = iVar25 + 1) {
      uVar13 = iVar25 + iVar18 * **(int **)(this_01 + 0x38);
      if (((int)uVar29 << (uVar13 & 0x1f) &
          *(uint *)((*(int **)(this_01 + 0x38))[3] + (uVar13 >> 3 & 0x1ffffffc))) != 0) {
        local_180[1] = 0;
        local_180[0] = iVar25;
        local_180[2] = iVar18;
        (**(code **)(*(int *)**(undefined4 **)(this_01 + 0x44) + 8))
                  ((int *)**(undefined4 **)(this_01 + 0x44),local_180,1);
      }
    }
  }
  pvVar14 = *(void **)(this_01 + 0x38);
  if (pvVar14 != (void *)0x0) {
    operator_delete__(*(void **)((int)pvVar14 + 0xc));
    operator_delete(pvVar14);
  }
  *(undefined4 *)(this_01 + 0x38) = 0;
  if ((*(uint *)(this_01 + 4) & 2) != 0) {
    dice::bf::ai::LocalMap::floodLevelZeroMap(this_01,in_r7);
  }
  uVar13 = 1;
  iVar18 = 4;
  uVar29 = 1;
  do {
    if (*(uint *)(this_01 + 0x30) < uVar13) {
      iVar34 = 0;
      uVar29 = 0;
      for (uVar13 = 0; uVar13 < *(uint *)(this_01 + 0x2c); uVar13 = uVar13 + 1) {
        if (*(int **)(*(int *)(this_01 + 0x44) + iVar34) != (int *)0x0) {
          (**(code **)(**(int **)(*(int *)(this_01 + 0x44) + iVar34) + 4))();
        }
        *(int *)(*(int *)(this_01 + 0x44) + iVar34) = (int)uVar29;
        iVar34 = iVar34 + 4;
      }
      *this_01 = (LocalMap)0x0;
      FUN_007a4508();
      return;
    }
    iVar25 = (int)uVar29 << (uVar13 & 0x3f);
    iVar38 = (int)uVar29 << (uVar13 - 1 & 0x3f);
    for (iVar39 = 0; iVar39 < iVar34; iVar39 = iVar39 + iVar25) {
      for (iVar33 = 0; iVar33 < iVar7; iVar33 = iVar33 + iVar25) {
        bVar3 = false;
        for (iVar42 = 0; iVar42 < iVar25; iVar42 = iVar42 + iVar38) {
          for (iVar41 = 0; iVar41 < iVar25; iVar41 = iVar41 + iVar38) {
            local_174[0] = iVar33 + iVar41;
            piVar12 = *(int **)(iVar18 + *(int *)(this_01 + 0x44) + -4);
            local_174[1] = 0;
            local_174[2] = iVar39 + iVar42;
            iVar27 = (**(code **)(*piVar12 + 0x10))(piVar12,local_174);
            if (iVar27 != 0) {
              bVar3 = true;
              iVar42 = iVar25;
              break;
            }
          }
        }
        if (bVar3) {
          local_168[1] = 0;
          local_168[0] = iVar33;
          local_168[2] = iVar39;
          (**(code **)(**(int **)(iVar18 + *(int *)(this_01 + 0x44)) + 8))
                    (*(int **)(iVar18 + *(int *)(this_01 + 0x44)),local_168,1);
        }
        else {
          local_15c[1] = 0;
          local_15c[0] = iVar33;
          local_15c[2] = iVar39;
          (**(code **)(**(int **)(iVar18 + *(int *)(this_01 + 0x44)) + 8))
                    (*(int **)(iVar18 + *(int *)(this_01 + 0x44)),local_15c,0);
        }
      }
    }
    iVar18 = iVar18 + 4;
    uVar13 = uVar13 + 1;
  } while( true );
}


