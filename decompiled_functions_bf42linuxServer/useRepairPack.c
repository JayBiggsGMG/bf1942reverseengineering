// Original: useRepairPack
// Cleaned: useRepairPack
// Address: 0x0827D170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::useRepairPack() */

undefined4 __thiscall dice::ref2::world::BFSoldier::useRepairPack(BFSoldier *this)

{
  EventLogger *this_00;
  Setup *this_01;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  string *psVar7;
  int iVar8;
  BaseVector3 *pBVar9;
  BaseVector3 *pBVar10;
  FireArms *pFVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  allocator *paVar16;
  allocator *extraout_EDX;
  undefined4 extraout_EDX_00;
  BFSoldier *pBVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  float fVar21;
  char *pcVar22;
  IPlayer *pIVar23;
  allocator *paVar24;
  EventLogger *pEVar25;
  float local_c0;
  int *local_a4;
  FireArms *local_80;
  int *local_78;
  float local_74;
  float local_70;
  int local_5c [4];
  allocator local_4c [16];
  allocator *local_3c [4];
  ObjectFlagPredicator local_2c [28];
  
  if (*(int *)(this + 1000) != 0) {
    iVar5 = *(int *)(this + 0x4c);
    iVar2 = getPose(this);
    local_c0 = *(float *)(iVar5 + 0x2f0);
    if (local_c0 < *(float *)(iVar5 + 0x2ec)) {
      local_c0 = *(float *)(iVar5 + 0x2ec);
    }
    piVar3 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
    ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x2000000);
    uVar4 = (**(code **)(*(int *)this + 0x38))(this);
    pBVar17 = (BFSoldier *)0x0;
    (**(code **)(*objectManager + 0x30))(objectManager,uVar4,local_c0,piVar3,local_2c);
    puVar6 = (undefined4 *)*piVar3;
    local_70 = _DAT_08686a24;
    local_74 = 0.0;
    local_78 = (int *)0x0;
    iVar15 = extraout_ECX;
    if (puVar6 != (undefined4 *)piVar3[1]) {
      do {
        pBVar17 = (BFSoldier *)*puVar6;
        iVar8 = (**(code **)(**(int **)(pBVar17 + 0x4c) + 0xc))(*(int **)(pBVar17 + 0x4c));
        iVar15 = extraout_ECX_02;
        if ((iVar8 != CID_BFSoldierTemplate) && (iVar15 = extraout_ECX_02, pBVar17 != this)) {
          if (iVar2 == 1) {
            iVar8 = (**(code **)(**(int **)(pBVar17 + 0x4c) + 0x1c))(*(int **)(pBVar17 + 0x4c));
            if ((iVar8 == *(int *)(iVar5 + 0x2a0)) ||
               (iVar15 = iVar5, iVar8 == *(int *)(iVar5 + 0x2b4))) {
              pBVar9 = (BaseVector3 *)(**(code **)(*(int *)pBVar17 + 0x38))(pBVar17);
              pBVar10 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
              fVar21 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                 (pBVar10,pBVar9);
              lVar18 = (longdouble)(**(code **)(*(int *)pBVar17 + 0x48))(pBVar17);
              lVar18 = lVar18 + (longdouble)*(float *)(iVar5 + 0x2f0);
              iVar15 = extraout_ECX_03;
              if ((longdouble)fVar21 <= lVar18 * lVar18) {
                local_80 = (FireArms *)0x0;
                pFVar11 = (FireArms *)
                          (**(code **)(*(int *)this + 0xec))(this,4,extraout_EDX_00,extraout_EDX_00)
                ;
                if (iVar8 == *(int *)(iVar5 + 0x2a0)) {
                  iVar5 = (**(code **)(**(int **)(pFVar11 + 0x4c) + 0xc))(*(int **)(pFVar11 + 0x4c))
                  ;
                  if (iVar5 == CID_HandFireArmsTemplate) {
                    piVar3 = (int *)(**(code **)(*(int *)pFVar11 + 0x104))(pFVar11);
                    iVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
                    if (iVar5 == iVar8) {
                      local_80 = pFVar11;
                    }
                  }
                }
                else {
                  pFVar11 = (FireArms *)(**(code **)(*(int *)this + 0xec))(this,5,iVar5,iVar5);
                  if ((iVar8 == *(int *)(iVar5 + 0x2b4)) &&
                     (iVar5 = (**(code **)(**(int **)(pFVar11 + 0x4c) + 0xc))
                                        (*(int **)(pFVar11 + 0x4c)),
                     iVar5 == CID_HandFireArmsTemplate)) {
                    piVar3 = (int *)(**(code **)(*(int *)pFVar11 + 0x104))(pFVar11);
                    iVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
                    if (iVar5 == iVar8) {
                      local_80 = pFVar11;
                    }
                  }
                }
                if (((local_80 != (FireArms *)0x0) &&
                    (piVar3 = *(int **)(local_80 + 0x4c), piVar3 != (int *)0x0)) &&
                   (iVar5 = (**(code **)(*piVar3 + 0xc))(piVar3), iVar5 == CID_HandFireArmsTemplate)
                   ) {
                  FireArms::reloadAmmo(local_80,1);
                }
                Projectile::resetProjectile();
                return 1;
              }
            }
          }
          else {
            piVar12 = (int *)(**(code **)(*(int *)pBVar17 + 0x28))(pBVar17,0xc4a4,0xc4a4,iVar8);
            iVar15 = extraout_ECX_04;
            if (piVar12 != (int *)0x0) {
              piVar13 = (int *)(**(code **)(*(int *)pBVar17 + 8))
                                         (pBVar17,IID_ICompositeObject,piVar12,piVar12);
              iVar15 = extraout_ECX_05;
              while (piVar13 != (int *)0x0) {
                piVar14 = (int *)(**(code **)(*piVar13 + 8))
                                           (piVar13,IID_IPlayerControlObject,iVar15,iVar15);
                iVar15 = extraout_ECX_06;
                if (piVar14 != (int *)0x0) goto LAB_0827d77d;
                piVar14 = (int *)piVar13[0x14];
                piVar13 = (int *)0x0;
                if (piVar14 != (int *)0x0) {
                  piVar13 = (int *)(**(code **)(*piVar14 + 8))(piVar14,IID_ICompositeObject,0,0);
                  iVar15 = extraout_ECX_07;
                }
              }
              piVar14 = (int *)0x0;
LAB_0827d77d:
              if ((piVar14 != (int *)0x0) &&
                 ((iVar15 = (**(code **)(*piVar14 + 0x74))(piVar14), iVar15 == 0 ||
                  (iVar8 = (**(code **)(*piVar14 + 0x74))(piVar14), iVar15 = extraout_ECX_08,
                  iVar8 == *(int *)(this + 0x53c))))) {
                pBVar9 = (BaseVector3 *)(**(code **)(*(int *)pBVar17 + 0x38))(pBVar17);
                pBVar10 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
                fVar21 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                   (pBVar10,pBVar9);
                lVar18 = (longdouble)(**(code **)(*(int *)pBVar17 + 0x48))(pBVar17);
                lVar19 = lVar18 + (longdouble)*(float *)(iVar5 + 0x2ec);
                iVar15 = extraout_ECX_09;
                if (((longdouble)fVar21 <= lVar19 * lVar19) &&
                   (cVar1 = (**(code **)(*piVar12 + 200))(piVar12), iVar15 = extraout_ECX_10,
                   cVar1 == '\0')) {
                  lVar19 = (longdouble)(**(code **)(*piVar12 + 0x1c))(piVar12);
                  lVar20 = (longdouble)(**(code **)(*piVar12 + 0x14))(piVar12);
                  iVar15 = extraout_ECX_11;
                  if ((longdouble)(float)lVar19 < lVar20) {
                    if (((piVar14 != (int *)0x104) &&
                        (piVar13 = (int *)piVar14[-0x2e], piVar13 != (int *)0x0)) &&
                       (iVar8 = (**(code **)(*piVar13 + 0x108))(piVar13), iVar15 = extraout_ECX_12,
                       iVar8 == 1)) {
                      lVar19 = (longdouble)(**(code **)(*piVar12 + 0x1c))(piVar12);
                      lVar20 = (longdouble)(**(code **)(*piVar12 + 0x2c))(piVar12);
                      iVar15 = extraout_ECX_13;
                      if ((longdouble)(float)lVar19 <= lVar20) goto LAB_0827d58b;
                    }
                    if (fVar21 < local_70) {
                      if ((local_78 == (int *)0x0) || ((float)lVar18 <= local_74))
                      goto LAB_0827d897;
                    }
                    else if (local_78 == (int *)0x0) {
LAB_0827d897:
                      local_78 = piVar12;
                      local_74 = (float)lVar18;
                      local_70 = fVar21;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0827d58b:
        puVar6 = puVar6 + 1;
      } while (puVar6 != (undefined4 *)piVar3[1]);
    }
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 0x24))(local_78,*(undefined4 *)(iVar5 + 0x2e0),iVar15,iVar15);
      lVar18 = (longdouble)(**(code **)(*local_78 + 0x2c))(local_78);
      lVar19 = (longdouble)(**(code **)(*local_78 + 0x1c))(local_78);
      lVar20 = (longdouble)(**(code **)(*local_78 + 0x14))(local_78);
      this_01 = bf::setup;
      *(float *)(this + 0x20c) =
           (float)((longdouble)(float)(lVar19 - (longdouble)(float)lVar18) /
                  (lVar20 - (longdouble)(float)lVar18));
      this_00 = *(EventLogger **)(this_01 + 0x410);
      iVar5 = bf::Setup::getStatsRecorder(this_01);
      if (((this_00 != (EventLogger *)0x0) || (iVar5 != 0)) && (pBVar17 != (BFSoldier *)0x0)) {
        piVar3 = (int *)(**(code **)(*(int *)this + 0xec))
                                  (this,*(undefined4 *)(this + 0x3b8),extraout_ECX_00,
                                   extraout_ECX_00);
        local_a4 = (int *)0x0;
        iVar5 = (**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject);
        if (iVar5 != 0) {
          local_a4 = piVar3;
        }
        if ((*(float *)(this + 0x598) < 0.0) && (this_00 != (EventLogger *)0x0)) {
          pEVar25 = this_00;
          std::string::string((string *)local_3c,"beginRepair",local_4c);
          pIVar23 = *(IPlayer **)(this + 1000);
          psVar7 = (string *)local_3c;
          bf::EventLogger::beginEvent(this_00,psVar7,pIVar23);
          paVar16 = local_3c[0] + -0xc;
          LOCK();
          paVar24 = local_3c[0] + -4;
          iVar5 = *(int *)paVar24;
          *(int *)paVar24 = *(int *)paVar24 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            psVar7 = (string *)local_5c;
            pEVar25 = (EventLogger *)local_3c[0];
            std::string::_Rep::_M_destroy(paVar16);
            paVar16 = extraout_EDX;
            pIVar23 = (IPlayer *)local_3c[0];
          }
          if (local_a4 != (int *)0x0) {
            paVar24 = local_4c;
            pcVar22 = "repair_status";
            std::string::string((string *)local_5c,"repair_status",paVar24);
            puVar6 = (undefined4 *)(**(code **)(*local_a4 + 0xfc))(local_a4,pcVar22,paVar24,paVar16)
            ;
            psVar7 = (string *)local_5c;
            pIVar23 = (IPlayer *)*puVar6;
            bf::EventLogger::addEventParam(this_00,psVar7,(int)pIVar23);
            LOCK();
            piVar3 = (int *)(local_5c[0] + -4);
            paVar24 = (allocator *)*piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            pEVar25 = (EventLogger *)paVar16;
            if ((int)paVar24 < 1) {
              psVar7 = (string *)local_3c;
              pEVar25 = (EventLogger *)paVar24;
              std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
              pIVar23 = (IPlayer *)paVar24;
            }
          }
          psVar7 = (string *)
                   (**(code **)(**(int **)(pBVar17 + 0x4c) + 0x14))
                             (*(int **)(pBVar17 + 0x4c),psVar7,pIVar23,pEVar25);
          std::string::string((string *)local_5c,"vehicle_type",local_4c);
          bf::EventLogger::addEventParam(this_00,(string *)local_5c,psVar7);
          LOCK();
          piVar3 = (int *)(local_5c[0] + -4);
          iVar5 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          iVar2 = local_5c[0];
          if (iVar5 < 1) {
            iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
          piVar3 = (int *)(**(code **)(*(int *)pBVar17 + 8))
                                    (pBVar17,IID_IPlayerControlObject,iVar2,iVar2);
          if (((piVar3 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar3 + 0x14))(piVar3), cVar1 != '\0')) &&
             (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3), piVar3 != (int *)0x0)) {
            paVar16 = local_4c;
            pcVar22 = "vehicle_player";
            uVar4 = extraout_ECX_01;
            std::string::string((string *)local_5c,"vehicle_player",paVar16);
            iVar5 = (**(code **)(*piVar3 + 0x48))(piVar3,pcVar22,paVar16,uVar4);
            bf::EventLogger::addEventParam(this_00,(string *)local_5c,iVar5);
            LOCK();
            piVar3 = (int *)(local_5c[0] + -4);
            iVar5 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
            }
          }
          bf::EventLogger::endEvent(this_00);
        }
        *(undefined4 *)(this + 0x598) = *(undefined4 *)(this + 0x590);
      }
      return 1;
    }
  }
  return 0;
}

