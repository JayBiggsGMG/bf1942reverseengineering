/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::reSpawnPlayer
 * Entry: 003f2900
 * Naming: semantic
 */


/* dice::bf::GameServer::reSpawnPlayer(dice::bf::BFPlayer*) */

undefined8 __thiscall dice::bf::GameServer::reSpawnPlayer(GameServer *this,BFPlayer *param_1)

{
  EventLogger *this_00;
  undefined8 uVar1;
  int iVar2;
  BFSpawnGroup *pBVar3;
  char cVar13;
  undefined1 uVar14;
  int *piVar4;
  int iVar5;
  int *piVar6;
  BaseMatrix4<float> *this_01;
  BaseVector3 *pBVar7;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar8;
  float *pfVar9;
  undefined4 *puVar10;
  BFSoldier *pBVar11;
  Mat4 *pMVar12;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_c8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_bc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_b0 [12];
  undefined **local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_94;
  Mat4 aMStack_88 [136];
  
  if (param_1 == (BFPlayer *)0x0) {
    uVar1 = 0;
  }
  else if (param_1[0x89] == (BFPlayer)0x0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0xa0) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = getBFSpawnPointManager();
    pBVar3 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar2);
    if ((pBVar3 == (BFSpawnGroup *)0x0) ||
       (cVar13 = BFSpawnGroup::getActive(pBVar3,0), cVar13 == '\0')) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar1 = 0;
    }
    else if (*(int *)pBVar3 == *(int *)(param_1 + 0x8c)) {
      uVar14 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
      piVar4 = (int *)BFSpawnGroup::getSpawnPoint(pBVar3,uVar14);
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        uVar1 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x78);
        iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
        if (iVar5 != iVar2) {
          (**(code **)(*(int *)this + 0x70))(this,param_1,0);
        }
        param_1[0x89] = (BFPlayer)0x0;
        piVar6 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        this_01 = (BaseMatrix4<float> *)(**(code **)(*piVar6 + 0x38))();
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
        pBVar7 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(this_01,0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_c8,pBVar7);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  (aBStack_b0,0.0,1.0,0.0);
        pBVar7 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(this_01,2);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  (aBStack_bc,pBVar7,(BaseVector3 *)aBStack_b0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_bc);
        dVar15 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   (aBStack_c8,(BaseVector3 *)aBStack_bc);
        if (1.0 < dVar15) {
          dVar15 = 1.0;
        }
        if (dVar15 < -1.0) {
          dVar15 = -1.0;
        }
        dVar15 = (double)ref2::acos((float)dVar15);
        dVar15 = (double)(180.0 - (float)(dVar15 * 57.2957763671875));
        pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](this_01,0);
        pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar8,1);
        if (*pfVar9 < 0.0) {
          dVar15 = -dVar15;
        }
        pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](this_01,2);
        pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar8,1);
        dVar16 = (double)ref2::abs(*pfVar9);
        if (0.95 <= dVar16) {
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,2);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,1);
          dVar16 = (double)ref2::asin(*pfVar9);
          dVar16 = -dVar16;
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,1);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,2);
          dVar17 = (double)*pfVar9;
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,1);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_c8,*pfVar9,0.0,(float)dVar17);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_c8);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_c8,2);
          dVar17 = (double)ref2::acos(*pfVar9);
          dVar18 = (double)(float)(dVar16 * 57.2957763671875);
          dVar16 = (double)(float)(dVar17 * 57.2957763671875);
          if (dVar18 < 0.0) {
            dVar16 = (double)(float)(dVar16 + 180.0);
          }
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_c8,0);
          if (*pfVar9 < 0.0) {
            dVar16 = (double)(float)(360.0 - dVar16);
          }
        }
        else {
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,2);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,1);
          dVar16 = (double)ref2::asin(*pfVar9);
          dVar16 = -dVar16;
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,2);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,2);
          dVar17 = (double)*pfVar9;
          pBVar8 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[](this_01,2);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (pBVar8,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_c8,*pfVar9,0.0,(float)dVar17);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_c8);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_c8,2);
          dVar17 = (double)ref2::acos(*pfVar9);
          dVar18 = (double)(float)(dVar16 * 57.2957763671875);
          dVar16 = (double)(float)(dVar17 * 57.2957763671875);
          pfVar9 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      (aBStack_c8,0);
          if (*pfVar9 < 0.0) {
            dVar16 = (double)(float)(360.0 - dVar16);
          }
        }
        if (180.0 < dVar16) {
          dVar16 = (double)(float)(dVar16 - 360.0);
        }
        if (dVar16 < -180.0) {
          dVar16 = (double)(float)(dVar16 + 360.0);
        }
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_f8,(float)dVar16,
                   (float)dVar18,(float)dVar15);
        local_110 = local_f8;
        local_10c = local_f4;
        local_108 = local_f0;
        puVar10 = (undefined4 *)(**(code **)(*piVar6 + 0x30))(piVar6);
        local_104 = *puVar10;
        local_100 = puVar10[1];
        local_fc = puVar10[2];
        pBVar11 = (BFSoldier *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*(int *)pBVar11 + 0x34))(pBVar11,&local_104);
        pMVar12 = (Mat4 *)ref2::world::getTransformation((IObject *)pBVar11);
        ref2::Mat4::Mat4(aMStack_88,pMVar12);
        ref2::setRotation<float>(aMStack_88,&local_110);
        ref2::world::setTransformation((IObject *)pBVar11,aMStack_88);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(float *)(param_1 + 0xa8) = -9999.0;
        iVar2 = (**(code **)(**(int **)(pBVar11 + 0x4c) + 0xc))();
        if ((iVar2 == 0x9493) &&
           (iVar2 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378), iVar2 != 0)) {
          iVar2 = *(int *)(iVar2 + 0x4c);
          if ((iVar2 == 0) || (*(char *)(iVar2 + 0x1a3) == '\0')) {
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0x1a1) == '\0')) {
              if ((iVar2 != 0) &&
                 ((cVar13 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar13 != '\0' &&
                  (*(char *)(iVar2 + 0x1a2) != '\0')))) {
                toggleEntryPoint(this,param_1,1);
              }
            }
            else {
              toggleEntryPoint(this,param_1,1);
            }
          }
          else {
            piVar4 = *(int **)(pBVar11 + 0x60);
            if (piVar4 != (int *)0x0) {
              local_ec = 0.0;
              local_e8 = -3.0;
              local_e4 = 0.0;
              (**(code **)(*piVar4 + 0x40))(piVar4,&local_ec);
              ref2::world::BFSoldier::setIsParachuting(pBVar11,1);
            }
          }
        }
        local_9c = 0;
        local_a4[0] = &PTR_getType_0092a834;
        local_98 = 7;
        local_94 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        (**(code **)(*(int *)this + 0x210))(this,local_a4,1);
        this_00 = *(EventLogger **)(setup + 0x624);
        if (this_00 != (EventLogger *)0x0) {
          std::string::string(asStack_e0,"reSpawnEvent");
          EventLogger::beginEvent(this_00,asStack_e0,(IPlayer *)param_1);
          std::string::~string(asStack_e0);
          std::string::string(asStack_d4,"team");
          EventLogger::addEventParam(this_00,asStack_d4,*(int *)(param_1 + 0x8c));
          std::string::~string(asStack_d4);
          EventLogger::endEvent(this_00);
        }
        param_1[0x89] = (BFPlayer)0x1;
        if ((this[0x6c] != (GameServer)0x0) &&
           (cVar13 = (**(code **)(*(int *)param_1 + 0x5c))(param_1),
           piVar4 = ai::IBotManager::instance, cVar13 != '\0')) {
          uVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          (**(code **)(*piVar4 + 0x34))(piVar4,uVar1);
        }
        uVar1 = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}


