/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnPlayer
 * Entry: 003f30e4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003f4078) */
/* dice::bf::GameServer::spawnPlayer(dice::bf::BFPlayer*) */

undefined8 __thiscall dice::bf::GameServer::spawnPlayer(GameServer *this,BFPlayer *param_1)

{
  EventLogger *this_00;
  GameServer *pGVar23;
  char cVar17;
  undefined8 uVar1;
  int iVar4;
  BFSpawnGroup *pBVar5;
  undefined1 uVar18;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  BaseMatrix4<float> *pBVar9;
  BaseVector3 *pBVar10;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar11;
  float *pfVar12;
  undefined4 *puVar13;
  ICompositeObject *pIVar14;
  BFSoldier *pBVar15;
  longlong lVar2;
  ostream *poVar16;
  undefined8 uVar3;
  BFPlayer *pBVar24;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint local_440;
  uint local_43c;
  undefined4 local_438;
  int local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  float local_424;
  float local_420;
  float local_41c;
  undefined4 local_418;
  float local_414;
  undefined4 local_410;
  float local_40c;
  float local_408;
  float local_404;
  undefined4 local_400;
  float local_3fc;
  undefined4 local_3f8;
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  float local_334;
  float local_330;
  float local_32c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_328 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_31c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_310 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_304 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2f8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2ec [12];
  undefined **local_2e0 [2];
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined1 local_2d0;
  Debug aDStack_2c0 [32];
  undefined1 auStack_2a0 [120];
  Debug aDStack_228 [32];
  undefined1 auStack_208 [120];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [120];
  undefined4 local_60;
  uint uStack_5c;
  
  _pBVar24 = (BFPlayer *)(longlong)(int)param_1;
  _pGVar23 = (GameServer *)(longlong)(int)this;
  if ((param_1 != (BFPlayer *)0x0) &&
     ((cVar17 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24), cVar17 != '\0' ||
      (*(int *)(this + 0x58) == 1)))) {
    if (*(float *)(this + 0x530) != 0.0) {
      local_60 = 0x43300000;
      uStack_5c = *(uint *)(param_1 + 0x1a4) ^ 0x80000000;
      if (*(float *)(this + 0x530) <=
          (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0)) {
        uVar1 = (**(code **)(*(int *)param_1 + 0x48))((undefined8)_pBVar24);
        (**(code **)(*(int *)this + 0x334))((undefined8)_pGVar23,uVar1,0);
        return 0;
      }
    }
    if (((*(int *)(param_1 + 0xa0) != 0) && (*(int *)(param_1 + 0x8c) != 0)) &&
       (((*(int *)(this + 0x10) != 2 && (1 < *(int *)(this + 0x10) - 4U)) ||
        (iVar4 = (**(code **)(*ref2::world::scoreManager + 0x10))(), 0 < *(int *)(iVar4 + 0x48)))))
    {
      local_430 = 0;
      local_42c = 0;
      local_428 = 0;
      local_438 = *(undefined4 *)(param_1 + 0x8c);
      __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
                (&local_43c,(undefined8)(_pGVar23 + 0x40),&local_438);
      if ((ulonglong)local_43c == ((ulonglong)(_pGVar23 + 0x44) & 0xffffffff)) {
        std::string::string(asStack_3e8,"USSoldier");
        BFPlayer::setSpawnTemplateName(_pBVar24,asStack_3e8);
        std::string::~string(asStack_3e8);
      }
      else {
        std::string::string(asStack_3dc,(string *)(local_43c + 0x10));
        BFPlayer::setSpawnTemplateName(_pBVar24,asStack_3dc);
        std::string::~string(asStack_3dc);
      }
      (**(code **)(*(int *)param_1 + 0x1c))((undefined8)_pBVar24);
      std::string::append((string *)&local_430);
      std::string::append((string *)&local_430);
      iVar4 = getBFSpawnPointManager();
      pBVar5 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar4);
      if (pBVar5 != (BFSpawnGroup *)0x0) {
        uVar18 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24);
        cVar17 = BFSpawnGroup::getActive(pBVar5,uVar18);
        if (cVar17 != '\0') {
          if (*(int *)pBVar5 != *(int *)(param_1 + 0x8c)) {
            *(undefined4 *)(param_1 + 0xa0) = 0;
            std::string::~string((string *)&local_430);
            return 0;
          }
          uVar18 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24);
          piVar6 = (int *)BFSpawnGroup::getSpawnPoint(pBVar5,uVar18);
          if (piVar6 == (int *)0x0) {
            *(undefined4 *)(param_1 + 0xa0) = 0;
            std::string::~string((string *)&local_430);
            return 0;
          }
          piVar7 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
          piVar8 = (int *)*piVar7;
          piVar7 = piVar8 + piVar7[1];
          for (; piVar8 != piVar7; piVar8 = piVar8 + 1) {
            if ((*(int *)(*(int *)(*piVar8 + 0x4c) + 0x260) == *(int *)(param_1 + 0xa0)) &&
               (*(int *)(*piVar8 + 0x17c) != *(int *)(param_1 + 0x8c))) {
              *(undefined4 *)(param_1 + 0xa0) = 0;
              std::string::~string((string *)&local_430);
              return 0;
            }
          }
          uVar1 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,(undefined8)(_pBVar24 + 0x68));
          local_424 = 0.0;
          local_420 = 0.0;
          local_41c = 0.0;
          local_40c = 0.0;
          local_408 = 0.0;
          local_404 = 0.0;
          cVar17 = Game::getSpawnAtCameraPosition((Game *)this);
          if (cVar17 == '\0') {
            piVar8 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
            if (piVar8 == (int *)0x0) {
              std::string::string(asStack_394,"");
              std::string::string(asStack_3f4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2c0,4,asStack_394,0,asStack_3f4);
              ref2::formatString((char *)asStack_388,"Failed to get position of spawnPoint");
              std::operator<<(auStack_2a0,asStack_388);
              std::string::~string(asStack_388);
              ref2::Debug::~Debug(aDStack_2c0);
              std::string::~string(asStack_3f4);
              std::string::~string(asStack_394);
            }
            else {
              pBVar9 = (BaseMatrix4<float> *)(**(code **)(*piVar8 + 0x38))();
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
              pBVar10 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(pBVar9,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (aBStack_304,pBVar10);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        (aBStack_2ec,0.0,1.0,0.0);
              pBVar10 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(pBVar9,2);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        (aBStack_2f8,pBVar10,(BaseVector3 *)aBStack_2ec);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_2f8);
              dVar19 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (aBStack_304,(BaseVector3 *)aBStack_2f8);
              if (1.0 < dVar19) {
                dVar19 = 1.0;
              }
              if (dVar19 < -1.0) {
                dVar19 = -1.0;
              }
              dVar19 = (double)ref2::acos((float)dVar19);
              dVar19 = (double)(180.0 - (float)(dVar19 * 57.2957763671875));
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,0);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,1);
              if (*pfVar12 < 0.0) {
                dVar19 = -dVar19;
              }
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,2);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,1);
              dVar20 = (double)ref2::abs(*pfVar12);
              if (0.95 <= dVar20) {
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,2);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,1);
                dVar20 = (double)ref2::asin(*pfVar12);
                dVar20 = -dVar20;
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,1);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,2);
                dVar21 = (double)*pfVar12;
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,1);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_304,*pfVar12,0.0,(float)dVar21);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_304);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_304,2);
                dVar21 = (double)ref2::acos(*pfVar12);
                dVar22 = (double)(float)(dVar20 * 57.2957763671875);
                dVar20 = (double)(float)(dVar21 * 57.2957763671875);
                if (dVar22 < 0.0) {
                  dVar20 = (double)(float)(dVar20 + 180.0);
                }
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_304,0);
                if (*pfVar12 < 0.0) {
                  dVar20 = (double)(float)(360.0 - dVar20);
                }
              }
              else {
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,2);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,1);
                dVar20 = (double)ref2::asin(*pfVar12);
                dVar20 = -dVar20;
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,2);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,2);
                dVar21 = (double)*pfVar12;
                pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](pBVar9,2);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar11,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_304,*pfVar12,0.0,(float)dVar21);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_304);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_304,2);
                dVar21 = (double)ref2::acos(*pfVar12);
                dVar22 = (double)(float)(dVar20 * 57.2957763671875);
                dVar20 = (double)(float)(dVar21 * 57.2957763671875);
                pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_304,0);
                if (*pfVar12 < 0.0) {
                  dVar20 = (double)(float)(360.0 - dVar20);
                }
              }
              if (180.0 < dVar20) {
                dVar20 = (double)(float)(dVar20 - 360.0);
              }
              if (dVar20 < -180.0) {
                dVar20 = (double)(float)(dVar20 + 360.0);
              }
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ac,
                         (float)dVar20,(float)dVar22,(float)dVar19);
              local_3b8 = local_3ac;
              local_3b4 = local_3a8;
              local_3b0 = local_3a4;
              local_424 = local_3ac;
              local_420 = local_3a8;
              local_41c = local_3a4;
              puVar13 = (undefined4 *)(**(code **)(*piVar8 + 0x30))(piVar8);
              local_418 = *puVar13;
              local_414 = (float)puVar13[1];
              local_410 = puVar13[2];
              if (piVar8 == (int *)0x0) {
                pIVar14 = (ICompositeObject *)0x0;
              }
              else {
                pIVar14 = (ICompositeObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
              iVar4 = ref2::world::getRootParent(pIVar14);
              if ((iVar4 != 0) && (piVar7 = *(int **)(iVar4 + 0x60), piVar7 != (int *)0x0)) {
                uVar3 = (**(code **)(*piVar8 + 0x30))(piVar8);
                (**(code **)(*piVar7 + 0x74))(&local_3a0,piVar7,uVar3);
                local_40c = local_3a0;
                local_408 = local_39c;
                local_404 = local_398;
              }
            }
          }
          else {
            piVar8 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x38))();
            if ((piVar8 == (int *)0x0) ||
               (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378),
               piVar8 == (int *)0x0)) {
              std::string::~string((string *)&local_430);
              return 0;
            }
            pBVar9 = (BaseMatrix4<float> *)(**(code **)(*piVar8 + 0x38))();
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
            pBVar10 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(pBVar9,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (aBStack_328,pBVar10);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      (aBStack_310,0.0,1.0,0.0);
            pBVar10 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(pBVar9,2);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      (aBStack_31c,pBVar10,(BaseVector3 *)aBStack_310);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_31c);
            dVar19 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                       (aBStack_328,(BaseVector3 *)aBStack_31c);
            if (1.0 < dVar19) {
              dVar19 = 1.0;
            }
            if (dVar19 < -1.0) {
              dVar19 = -1.0;
            }
            dVar19 = (double)ref2::acos((float)dVar19);
            dVar19 = (double)(180.0 - (float)(dVar19 * 57.2957763671875));
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](pBVar9,0);
            pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (pBVar11,1);
            if (*pfVar12 < 0.0) {
              dVar19 = -dVar19;
            }
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](pBVar9,2);
            pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (pBVar11,1);
            dVar20 = (double)ref2::abs(*pfVar12);
            if (0.95 <= dVar20) {
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,2);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,1);
              dVar20 = (double)ref2::asin(*pfVar12);
              dVar20 = -dVar20;
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,1);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,2);
              dVar21 = (double)*pfVar12;
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,1);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_328,*pfVar12,0.0,(float)dVar21);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_328);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](aBStack_328,2);
              dVar21 = (double)ref2::acos(*pfVar12);
              dVar22 = (double)(float)(dVar20 * 57.2957763671875);
              dVar20 = (double)(float)(dVar21 * 57.2957763671875);
              if (dVar22 < 0.0) {
                dVar20 = (double)(float)(dVar20 + 180.0);
              }
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](aBStack_328,0);
              if (*pfVar12 < 0.0) {
                dVar20 = (double)(float)(360.0 - dVar20);
              }
            }
            else {
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,2);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,1);
              dVar20 = (double)ref2::asin(*pfVar12);
              dVar20 = -dVar20;
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,2);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,2);
              dVar21 = (double)*pfVar12;
              pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](pBVar9,2);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar11,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_328,*pfVar12,0.0,(float)dVar21);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_328);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](aBStack_328,2);
              dVar21 = (double)ref2::acos(*pfVar12);
              dVar22 = (double)(float)(dVar20 * 57.2957763671875);
              dVar20 = (double)(float)(dVar21 * 57.2957763671875);
              pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](aBStack_328,0);
              if (*pfVar12 < 0.0) {
                dVar20 = (double)(float)(360.0 - dVar20);
              }
            }
            if (180.0 < dVar20) {
              dVar20 = (double)(float)(dVar20 - 360.0);
            }
            if (dVar20 < -180.0) {
              dVar20 = (double)(float)(dVar20 + 360.0);
            }
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c4,
                       (float)dVar20,(float)dVar22,(float)dVar19);
            local_3d0 = local_3c4;
            local_3cc = local_3c0;
            local_3c8 = local_3bc;
            local_424 = local_3c4;
            local_420 = local_3c0;
            local_41c = local_3bc;
            puVar13 = (undefined4 *)(**(code **)(*piVar8 + 0x30))(piVar8);
            local_418 = *puVar13;
            local_414 = (float)puVar13[1];
            local_410 = puVar13[2];
          }
          pBVar15 = (BFSoldier *)
                    createObjectOnAllClients
                              ((undefined8)_pGVar23,uVar1,local_418,local_414,local_410,local_424,
                               local_420,local_41c);
          if (pBVar15 == (BFSoldier *)0x0) {
            std::string::string(asStack_37c,"");
            std::string::string(asStack_3f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_228,4,asStack_37c,0,asStack_3f4);
            ref2::formatString((char *)asStack_370,"failed to spawn player");
            std::operator<<(auStack_208,asStack_370);
            std::string::~string(asStack_370);
            ref2::Debug::~Debug(aDStack_228);
            std::string::~string(asStack_3f4);
            std::string::~string(asStack_37c);
            *(undefined4 *)(param_1 + 0xa0) = 0;
            std::string::~string((string *)&local_430);
            return 0;
          }
          (**(code **)(*(int *)pBVar15 + 0x2c))(pBVar15,&local_430);
          (**(code **)(*(int *)this + 0x6c))((undefined8)_pGVar23,(undefined8)_pBVar24,pBVar15,1,0);
          local_2d8 = 0;
          local_2e0[0] = &PTR_getType_0092a834;
          local_2d4 = 7;
          local_2d0 = (**(code **)(*(int *)param_1 + 0x48))((undefined8)_pBVar24);
          (**(code **)(*(int *)this + 0x210))((undefined8)_pGVar23,local_2e0,1);
          param_1[0x89] = (BFPlayer)0x1;
          this_00 = *(EventLogger **)(setup + 0x624);
          if (this_00 != (EventLogger *)0x0) {
            std::string::string(asStack_364,"spawnEvent");
            EventLogger::beginEvent(this_00,asStack_364,(IPlayer *)param_1);
            std::string::~string(asStack_364);
            std::string::string(asStack_358,"team");
            EventLogger::addEventParam(this_00,asStack_358,*(int *)(param_1 + 0x8c));
            std::string::~string(asStack_358);
            EventLogger::endEvent(this_00);
          }
          local_434 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x8c) * 0x100;
          __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
                    (&local_440,(undefined8)(_pGVar23 + 0x4c),&local_434);
          if ((ulonglong)local_440 == ((ulonglong)(_pGVar23 + 0x50) & 0xffffffff)) {
            local_2e0[0] = (undefined **)&DAT_0092abdc;
            std::string::~string((string *)&local_430);
            return 0;
          }
          lVar2 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,(ulonglong)local_440 + 0x10);
          if (lVar2 == 0) {
            std::string::string(asStack_34c,"");
            std::string::string(asStack_3f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_34c,0,asStack_3f4);
            poVar16 = std::operator<<(aoStack_170,"Unable to create the requested kit! ");
            std::operator<<(poVar16,(ulonglong)local_440 + 0x10);
            ref2::Debug::~Debug(aDStack_190);
            std::string::~string(asStack_3f4);
            std::string::~string(asStack_34c);
            local_2e0[0] = (undefined **)&DAT_0092abdc;
            std::string::~string((string *)&local_430);
            return 0;
          }
          piVar8 = (int *)createObjectOnAllClients
                                    ((undefined8)_pGVar23,lVar2,local_418,local_414,local_410,
                                     local_424,local_420,local_41c);
          if ((piVar8 == (int *)0x0) &&
             (iVar4 = (**(code **)(*piRam0000004c + 0xc))(), iVar4 != 0x9496)) {
            std::string::string(asStack_340,"");
            std::string::string(asStack_3f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_340,0,asStack_3f4);
            std::operator<<(aoStack_d8,"Unable to create the requested kit!");
            ref2::Debug::~Debug(aDStack_f8);
            std::string::~string(asStack_3f4);
            std::string::~string(asStack_340);
            local_2e0[0] = (undefined **)&DAT_0092abdc;
            std::string::~string((string *)&local_430);
            return 0;
          }
          if (piVar8 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
            uVar3 = (**(code **)(*(int *)param_1 + 0x3c))((undefined8)_pBVar24);
            (**(code **)(*(int *)this + 0x40))
                      ((undefined8)_pGVar23,uVar1,(undefined8)_pBVar24,uVar3,1);
          }
          *(float *)(param_1 + 0xa8) = -9999.0;
          *(float *)(param_1 + 0x9c) = -9999.0;
          iVar4 = (**(code **)(**(int **)(pBVar15 + 0x4c) + 0xc))();
          if ((iVar4 == 0x9493) &&
             (iVar4 = (**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378), iVar4 != 0)) {
            iVar4 = *(int *)(iVar4 + 0x4c);
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0x1a3) == '\0')) {
              if ((iVar4 == 0) || (*(char *)(iVar4 + 0x1a1) == '\0')) {
                if ((iVar4 == 0) ||
                   ((cVar17 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24),
                    cVar17 == '\0' || (*(char *)(iVar4 + 0x1a2) == '\0')))) {
                  puVar13 = (undefined4 *)(**(code **)(*(int *)pBVar15 + 0x30))(pBVar15);
                  local_400 = *puVar13;
                  local_3fc = (float)puVar13[1] + 1.0;
                  local_3f8 = puVar13[2];
                  (**(code **)(*(int *)pBVar15 + 0x34))(pBVar15,&local_400);
                  piVar6 = *(int **)(pBVar15 + 0x60);
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 0x40))(piVar6,&local_40c);
                  }
                }
                else {
                  toggleEntryPoint(_pGVar23,(undefined8)_pBVar24,1);
                }
              }
              else {
                toggleEntryPoint(_pGVar23,(undefined8)_pBVar24,1);
              }
            }
            else {
              piVar6 = *(int **)(pBVar15 + 0x60);
              if (piVar6 != (int *)0x0) {
                local_334 = 0.0;
                local_330 = -3.0;
                local_32c = 0.0;
                (**(code **)(*piVar6 + 0x40))(piVar6,&local_334);
                ref2::world::BFSoldier::setIsParachuting(pBVar15,1);
              }
            }
          }
          *(undefined4 *)(param_1 + 0xa0) = 0;
          if ((this[0x6c] != (GameServer)0x0) &&
             (cVar17 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24),
             piVar6 = ai::IBotManager::instance, cVar17 != '\0')) {
            uVar1 = (**(code **)(*(int *)param_1 + 0x48))((undefined8)_pBVar24);
            (**(code **)(*piVar6 + 0x34))(piVar6,uVar1);
          }
          cVar17 = (**(code **)(*(int *)param_1 + 0x5c))((undefined8)_pBVar24);
          if (cVar17 == '\0') {
            ref2::world::FreeCamera::setDeathCamera(*(FreeCamera **)(param_1 + 0x84),0,0);
          }
          if (pBVar15 == (BFSoldier *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*(int *)pBVar15 + 8))(pBVar15,&DAT_0000c378);
          }
          while (piVar6 != (int *)0x0) {
            piVar8 = (int *)(**(code **)(*piVar6 + 0x20))(piVar6,&DAT_0000c4a4,&DAT_0000c4a4);
            if (piVar8 != (int *)0x0) goto LAB_003f43a4;
            piVar6 = (int *)piVar6[0x14];
            if (piVar6 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
            }
          }
          piVar8 = (int *)0x0;
LAB_003f43a4:
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0xf8))((double)local_414);
          }
          local_2e0[0] = (undefined **)&DAT_0092abdc;
          std::string::~string((string *)&local_430);
          return 1;
        }
      }
      *(undefined4 *)(param_1 + 0xa0) = 0;
      std::string::~string((string *)&local_430);
    }
  }
  return 0;
}


