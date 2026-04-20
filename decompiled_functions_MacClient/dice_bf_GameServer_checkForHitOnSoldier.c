/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::checkForHitOnSoldier
 * Entry: 003fd00c
 * Naming: semantic
 */


/* dice::bf::GameServer::checkForHitOnSoldier(dice::ref2::Pos3, float,
   dice::ref2::world::BFSoldier*, dice::ref2::world::IObject*) */

void dice::bf::GameServer::checkForHitOnSoldier
               (undefined8 param_1,float param_2,float param_3,float param_4,undefined8 param_5,
               ulonglong param_6,IObject *param_7)

{
  bool bVar1;
  int iVar4;
  float *pfVar5;
  undefined8 uVar2;
  longlong lVar3;
  BaseMatrix4 *pBVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  char cVar8;
  uint uVar9;
  float *pfVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_430 [4];
  uint local_42c;
  undefined1 auStack_428 [4];
  uint local_424;
  undefined1 auStack_420 [4];
  uint local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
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
  float local_394;
  float local_390;
  float local_38c;
  string asStack_388 [12];
  string asStack_37c [12];
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  undefined1 auStack_358 [12];
  Vec3 aVStack_34c [12];
  Vec3 aVStack_340 [12];
  Vec3 aVStack_334 [12];
  Vec3 aVStack_328 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_31c [12];
  Vec3 aVStack_310 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_304 [12];
  Vec3 aVStack_2f8 [12];
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  undefined1 auStack_2d4 [12];
  Vec3 aVStack_2c8 [12];
  Vec3 aVStack_2bc [12];
  Vec3 aVStack_2b0 [12];
  Vec3 aVStack_2a4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_298 [12];
  Vec3 aVStack_28c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_280 [12];
  Vec3 aVStack_274 [12];
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 auStack_250 [12];
  Vec3 aVStack_244 [12];
  Vec3 aVStack_238 [12];
  Vec3 aVStack_22c [12];
  Vec3 aVStack_220 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_214 [12];
  Vec3 aVStack_208 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1fc [12];
  Vec3 aVStack_1f0 [16];
  Mat4 aMStack_1e0 [64];
  Mat4 aMStack_1a0 [64];
  Mat4 aMStack_160 [64];
  Debug aDStack_120 [32];
  ostream aoStack_100 [120];
  undefined4 local_88;
  uint uStack_84;
  BFSoldier *this;
  
  FUN_007a44c0();
  if (DAT_00a63130 == '\0') {
    DAT_00a63130 = '\x01';
  }
  this = (BFSoldier *)param_6;
  iVar4 = ref2::world::BFSoldier::getPose(this);
  if (iVar4 == 2) {
    dVar14 = 0.0;
    dVar17 = (double)param_2;
    pfVar10 = (float *)&DAT_0092a094;
    dVar16 = (double)param_3;
    uVar9 = 0;
    dVar15 = (double)param_4;
    iVar4 = 0;
    do {
      dVar11 = (double)pfVar10[2];
      dVar12 = (double)pfVar10[1];
      dVar13 = (double)*pfVar10;
      pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(param_6);
      local_418 = (float)((double)*pfVar5 + dVar13);
      local_414 = (float)((double)pfVar5[1] + dVar12);
      local_410 = (float)((double)pfVar5[2] + dVar11);
      local_40c = (float)((double)local_418 - dVar17);
      local_408 = (float)((double)local_414 - dVar16);
      local_404 = (float)((double)local_410 - dVar15);
      local_3d0 = local_418;
      local_3cc = local_414;
      local_3c8 = local_410;
      local_3c4 = local_40c;
      local_3c0 = local_408;
      local_3bc = local_404;
      local_370 = param_2;
      local_36c = param_3;
      local_368 = param_4;
      local_364 = local_40c;
      local_360 = local_408;
      local_35c = local_404;
      uVar2 = ref2::world::getRootParent(param_7);
      FUN_003fd920(auStack_358,0x200,uVar2);
      local_42c = 0;
      ref2::Vec3::Vec3(aVStack_34c);
      ref2::Vec3::Vec3(aVStack_340);
      (**(code **)(*ref2::world::objectManager + 0x48))
                (ref2::world::objectManager,&local_42c,aVStack_34c,aVStack_340,auStack_430,
                 &local_370,&local_364,auStack_358);
      if (local_42c != 0) {
        if ((ulonglong)local_42c == (param_6 & 0xffffffff)) goto LAB_003fd1dc;
        bVar1 = false;
        goto LAB_003fd2dc;
      }
LAB_003fd1dc:
      lVar3 = (**(code **)(*ref2::geom::terrainBase + 8))(ref2::geom::terrainBase,0xb54616fc);
      if (lVar3 == 0) {
LAB_003fd2d8:
        bVar1 = true;
      }
      else {
        pBVar6 = (BaseMatrix4 *)ref2::BaseMatrix4<float>::getIdentity();
        ref2::Mat4::Mat4(aMStack_1e0,pBVar6);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_1e0,3);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar7,(BaseVector3 *)&local_370);
        ref2::Vec3::Vec3(aVStack_334);
        pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     &local_364,1);
        if (dVar14 <= (double)*pfVar5) {
          ref2::Vec3::Vec3(aVStack_2f8,(Pos3 *)&local_370);
          cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                            (aMStack_1e0,lVar3,aVStack_2f8,&local_364,aVStack_334);
          if (cVar8 != '\x01') goto LAB_003fd2d8;
          bVar1 = false;
        }
        else {
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_304);
          ref2::Vec3::Vec3(aVStack_310,(BaseVector3 *)aBStack_304);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                    (aBStack_31c,(BaseVector3 *)&local_370);
          ref2::Vec3::Vec3(aVStack_328,(BaseVector3 *)aBStack_31c);
          cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                            (aMStack_1e0,lVar3,aVStack_328,aVStack_310,aVStack_334);
          if (cVar8 != '\x01') goto LAB_003fd2d8;
          bVar1 = false;
        }
      }
LAB_003fd2dc:
      if (bVar1) {
        uVar9 = uVar9 + 1;
      }
      iVar4 = iVar4 + 1;
      pfVar10 = pfVar10 + 3;
    } while (iVar4 < 3);
    uStack_84 = uVar9 ^ 0x80000000;
    local_88 = 0x43300000;
    dVar14 = (double)((float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) / 3.0);
  }
  else {
    iVar4 = ref2::world::BFSoldier::getPose(this);
    if (iVar4 == 1) {
      dVar16 = 0.0;
      dVar14 = (double)param_2;
      pfVar10 = (float *)&DAT_0092a0b8;
      dVar15 = (double)param_3;
      uVar9 = 0;
      dVar17 = (double)param_4;
      iVar4 = 0;
      do {
        dVar11 = (double)pfVar10[2];
        dVar12 = (double)pfVar10[1];
        dVar13 = (double)*pfVar10;
        pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(param_6);
        local_400 = (float)((double)*pfVar5 + dVar13);
        local_3fc = (float)((double)pfVar5[1] + dVar12);
        local_3f8 = (float)((double)pfVar5[2] + dVar11);
        local_3f4 = (float)((double)local_400 - dVar14);
        local_3f0 = (float)((double)local_3fc - dVar15);
        local_3ec = (float)((double)local_3f8 - dVar17);
        local_3b8 = local_400;
        local_3b4 = local_3fc;
        local_3b0 = local_3f8;
        local_3ac = local_3f4;
        local_3a8 = local_3f0;
        local_3a4 = local_3ec;
        local_2ec = param_2;
        local_2e8 = param_3;
        local_2e4 = param_4;
        local_2e0 = local_3f4;
        local_2dc = local_3f0;
        local_2d8 = local_3ec;
        uVar2 = ref2::world::getRootParent(param_7);
        FUN_003fd920(auStack_2d4,0x200,uVar2);
        local_424 = 0;
        ref2::Vec3::Vec3(aVStack_2c8);
        ref2::Vec3::Vec3(aVStack_2bc);
        (**(code **)(*ref2::world::objectManager + 0x48))
                  (ref2::world::objectManager,&local_424,aVStack_2c8,aVStack_2bc,auStack_428,
                   &local_2ec,&local_2e0,auStack_2d4);
        if (local_424 != 0) {
          if ((ulonglong)local_424 == (param_6 & 0xffffffff)) goto LAB_003fd498;
          bVar1 = false;
          goto LAB_003fd598;
        }
LAB_003fd498:
        lVar3 = (**(code **)(*ref2::geom::terrainBase + 8))(ref2::geom::terrainBase,0xb54616fc);
        if (lVar3 == 0) {
LAB_003fd594:
          bVar1 = true;
        }
        else {
          pBVar6 = (BaseMatrix4 *)ref2::BaseMatrix4<float>::getIdentity();
          ref2::Mat4::Mat4(aMStack_1a0,pBVar6);
          pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_1a0,3);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar7,(BaseVector3 *)&local_2ec);
          ref2::Vec3::Vec3(aVStack_2b0);
          pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                       &local_2e0,1);
          if (dVar16 <= (double)*pfVar5) {
            ref2::Vec3::Vec3(aVStack_274,(Pos3 *)&local_2ec);
            cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                              (aMStack_1a0,lVar3,aVStack_274,&local_2e0,aVStack_2b0);
            if (cVar8 != '\x01') goto LAB_003fd594;
            bVar1 = false;
          }
          else {
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_280);
            ref2::Vec3::Vec3(aVStack_28c,(BaseVector3 *)aBStack_280);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                      (aBStack_298,(BaseVector3 *)&local_2ec);
            ref2::Vec3::Vec3(aVStack_2a4,(BaseVector3 *)aBStack_298);
            cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                              (aMStack_1a0,lVar3,aVStack_2a4,aVStack_28c,aVStack_2b0);
            if (cVar8 != '\x01') goto LAB_003fd594;
            bVar1 = false;
          }
        }
LAB_003fd598:
        if (bVar1) {
          uVar9 = uVar9 + 1;
        }
        iVar4 = iVar4 + 1;
        pfVar10 = pfVar10 + 3;
      } while (iVar4 < 9);
      uStack_84 = uVar9 ^ 0x80000000;
      local_88 = 0x43300000;
      dVar14 = (double)((float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) / 9.0);
    }
    else {
      iVar4 = ref2::world::BFSoldier::getPose(this);
      if (iVar4 == 0) {
        dVar15 = (double)param_3;
        dVar14 = (double)param_4;
        pfVar10 = (float *)&DAT_0092a124;
        dVar17 = 0.0;
        uVar9 = 0;
        dVar16 = (double)param_2;
        iVar4 = 0;
        do {
          dVar13 = (double)pfVar10[2];
          dVar12 = (double)pfVar10[1];
          dVar11 = (double)*pfVar10;
          pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(param_6);
          local_3e8 = (float)((double)*pfVar5 + dVar11);
          local_3e4 = (float)((double)pfVar5[1] + dVar12);
          local_3e0 = (float)((double)pfVar5[2] + dVar13);
          local_3dc = (float)((double)local_3e8 - dVar16);
          local_3d8 = (float)((double)local_3e4 - dVar15);
          local_3d4 = (float)((double)local_3e0 - dVar14);
          local_3a0 = local_3e8;
          local_39c = local_3e4;
          local_398 = local_3e0;
          local_394 = local_3dc;
          local_390 = local_3d8;
          local_38c = local_3d4;
          local_268 = param_2;
          local_264 = param_3;
          local_260 = param_4;
          local_25c = local_3dc;
          local_258 = local_3d8;
          local_254 = local_3d4;
          uVar2 = ref2::world::getRootParent(param_7);
          FUN_003fd920(auStack_250,0x200,uVar2);
          local_41c = 0;
          ref2::Vec3::Vec3(aVStack_244);
          ref2::Vec3::Vec3(aVStack_238);
          (**(code **)(*ref2::world::objectManager + 0x48))
                    (ref2::world::objectManager,&local_41c,aVStack_244,aVStack_238,auStack_420,
                     &local_268,&local_25c,auStack_250);
          if (local_41c != 0) {
            if ((ulonglong)local_41c == (param_6 & 0xffffffff)) goto LAB_003fd754;
            bVar1 = false;
            goto LAB_003fd854;
          }
LAB_003fd754:
          lVar3 = (**(code **)(*ref2::geom::terrainBase + 8))(ref2::geom::terrainBase,0xb54616fc);
          if (lVar3 == 0) {
LAB_003fd850:
            bVar1 = true;
          }
          else {
            pBVar6 = (BaseMatrix4 *)ref2::BaseMatrix4<float>::getIdentity();
            ref2::Mat4::Mat4(aMStack_160,pBVar6);
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_160,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar7,(BaseVector3 *)&local_268);
            ref2::Vec3::Vec3(aVStack_22c);
            pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                         &local_25c,1);
            if (dVar17 <= (double)*pfVar5) {
              ref2::Vec3::Vec3(aVStack_1f0,(Pos3 *)&local_268);
              cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                                (aMStack_160,lVar3,aVStack_1f0,&local_25c,aVStack_22c);
              if (cVar8 != '\x01') goto LAB_003fd850;
              bVar1 = false;
            }
            else {
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_1fc);
              ref2::Vec3::Vec3(aVStack_208,(BaseVector3 *)aBStack_1fc);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_214,(BaseVector3 *)&local_268);
              ref2::Vec3::Vec3(aVStack_220,(BaseVector3 *)aBStack_214);
              cVar8 = __ZN4dice2bf14vectorColliderERKNS_4ref24Mat4EPNS1_4geom15IVectorColliderERKNS1_4Vec3ESK_RS8_
                                (aMStack_160,lVar3,aVStack_220,aVStack_208,aVStack_22c);
              if (cVar8 != '\x01') goto LAB_003fd850;
              bVar1 = false;
            }
          }
LAB_003fd854:
          if (bVar1) {
            uVar9 = uVar9 + 1;
          }
          iVar4 = iVar4 + 1;
          pfVar10 = pfVar10 + 3;
        } while (iVar4 < 9);
        uStack_84 = uVar9 ^ 0x80000000;
        local_88 = 0x43300000;
        dVar14 = (double)((float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) /
                         18.0);
      }
      else {
        std::string::string(asStack_388,"");
        std::string::string(asStack_37c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_120,4,asStack_388,0,asStack_37c);
        std::operator<<(aoStack_100,"Unknown pose");
        ref2::Debug::~Debug(aDStack_120);
        std::string::~string(asStack_37c);
        std::string::~string(asStack_388);
        dVar14 = 0.0;
      }
    }
  }
  FUN_007a450c(dVar14);
  return;
}


