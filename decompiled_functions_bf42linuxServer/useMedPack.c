// Original: useMedPack
// Cleaned: useMedPack
// Address: 0x0827D940


/* dice::ref2::world::BFSoldier::useMedPack() */

undefined4 __thiscall dice::ref2::world::BFSoldier::useMedPack(BFSoldier *this)

{
  BFSoldier *pBVar1;
  float fVar2;
  Setup *pSVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  BaseVector3 *pBVar11;
  BaseVector3 *pBVar12;
  int *piVar13;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  string *this_00;
  ushort uVar14;
  longdouble lVar15;
  longdouble lVar16;
  float fVar17;
  EventLogger *this_01;
  char *pcVar18;
  allocator *paVar19;
  int *local_ac;
  int *local_a0;
  int *local_9c;
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  ObjectFlagPredicator local_2c [28];
  
  if (*(int *)(this + 1000) != 0) {
    piVar10 = *(int **)(this + 0x4c);
    iVar5 = (**(code **)(*piVar10 + 0x1c))(piVar10);
    piVar6 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
    ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x2000000);
    uVar7 = (**(code **)(*(int *)this + 0x38))(this);
    (**(code **)(*objectManager + 0x30))(objectManager,uVar7,piVar10[0xbd],piVar6,local_2c);
    piVar9 = (int *)*piVar6;
    if (piVar9 != (int *)piVar6[1]) {
      do {
        pBVar1 = (BFSoldier *)*piVar9;
        if ((pBVar1 != this) &&
           (iVar8 = (**(code **)(**(int **)(pBVar1 + 0x4c) + 0x1c))(*(int **)(pBVar1 + 0x4c)),
           iVar8 == iVar5)) {
          pBVar11 = (BaseVector3 *)(**(code **)(*(int *)pBVar1 + 0x38))(pBVar1);
          pBVar12 = (BaseVector3 *)(**(code **)(*(int *)this + 0x38))(this);
          fVar17 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                             (pBVar12,pBVar11);
          fVar2 = (float)piVar10[0xbd] * (float)piVar10[0xbd];
          uVar14 = (ushort)(fVar17 < fVar2) << 8 | (ushort)(NAN(fVar17) || NAN(fVar2)) << 10 |
                   (ushort)(fVar17 == fVar2) << 0xe;
          if (((char)(uVar14 >> 8) != '\0') &&
             ((piVar13 = (int *)(**(code **)(*(int *)pBVar1 + 0x28))
                                          (pBVar1,0xc4a4,0xc4a4,
                                           CONCAT22((short)((uint)piVar10 >> 0x10),uVar14)),
              piVar13 != (int *)0x0 &&
              (cVar4 = (**(code **)(*piVar13 + 200))(piVar13), cVar4 == '\0')))) {
            lVar15 = (longdouble)(**(code **)(*piVar13 + 0x1c))(piVar13);
            lVar16 = (longdouble)(**(code **)(*piVar13 + 0x14))(piVar13);
            lVar15 = (longdouble)(float)lVar15;
            uVar14 = (ushort)(lVar15 < lVar16) << 8 | (ushort)(NAN(lVar15) || NAN(lVar16)) << 10;
            uVar7 = CONCAT22(extraout_var,uVar14 | (ushort)(lVar15 == lVar16) << 0xe);
            if (uVar14 != 0) {
              (**(code **)(*(int *)pBVar1 + 0xd8))(pBVar1,piVar10[0xb6] ^ 0x80000000,uVar7,uVar7);
              lVar15 = (longdouble)(**(code **)(*piVar13 + 0x1c))(piVar13);
              lVar16 = (longdouble)(**(code **)(*piVar13 + 0x14))(piVar13);
              pSVar3 = bf::setup;
              *(float *)(this + 0x204) = (float)((longdouble)(float)lVar15 / lVar16);
              this_01 = *(EventLogger **)(pSVar3 + 0x410);
              iVar5 = bf::Setup::getStatsRecorder(pSVar3);
              if ((this_01 == (EventLogger *)0x0) && (iVar5 == 0)) {
                return 1;
              }
              piVar10 = (int *)(**(code **)(*(int *)this + 0xec))
                                         (this,*(undefined4 *)(this + 0x3b8),extraout_ECX_00,
                                          extraout_ECX_00);
              local_9c = (int *)0x0;
              iVar5 = (**(code **)(*piVar10 + 8))(piVar10,IID_IItemObject);
              if (iVar5 != 0) {
                local_9c = piVar10;
              }
              piVar10 = (int *)(**(code **)(*(int *)pBVar1 + 8))
                                         (pBVar1,IID_IPlayerControlObject,extraout_ECX_01,
                                          extraout_ECX_01);
              local_a0 = (int *)0x0;
              if ((piVar10 != (int *)0x0) &&
                 (cVar4 = (**(code **)(*piVar10 + 0x14))(piVar10), cVar4 != '\0')) {
                local_a0 = (int *)(**(code **)(*piVar10 + 0xc))(piVar10);
              }
              if ((0.0 <= *(float *)(this + 0x594)) || (this_01 == (EventLogger *)0x0))
              goto LAB_0827dafa;
              std::string::string((string *)local_3c,"beginMedPack",local_4c);
              this_00 = (string *)local_5c;
              bf::EventLogger::beginEvent(this_01,(string *)local_3c,*(IPlayer **)(this + 1000));
              LOCK();
              piVar10 = (int *)(local_3c[0] + -4);
              iVar5 = *piVar10;
              *piVar10 = *piVar10 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
              }
              if (local_9c != (int *)0x0) {
                paVar19 = local_4c;
                pcVar18 = "medpack_status";
                piVar10 = local_9c;
                std::string::string(this_00,"medpack_status",paVar19);
                piVar10 = (int *)(**(code **)(*local_9c + 0xfc))(local_9c,pcVar18,paVar19,piVar10);
                bf::EventLogger::addEventParam(this_01,this_00,*piVar10);
                LOCK();
                piVar10 = (int *)(local_5c[0] + -4);
                iVar5 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
                if (iVar5 < 1) {
                  this_00 = (string *)local_3c;
                  std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
                }
              }
              if (local_a0 == (int *)0x0) {
                std::string::string((string *)local_5c,"(unknown)",local_4c);
                std::string::string((string *)local_3c,"healed_player",local_6c);
                bf::EventLogger::addEventParam(this_01,(string *)local_3c,(string *)local_5c);
                LOCK();
                piVar10 = (int *)(local_3c[0] + -4);
                iVar5 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
                if (iVar5 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
                }
                LOCK();
                piVar10 = (int *)(local_5c[0] + -4);
                iVar5 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
              }
              else {
                paVar19 = local_4c;
                pcVar18 = "healed_player";
                std::string::string((string *)local_5c,"healed_player",paVar19);
                iVar5 = (**(code **)(*local_a0 + 0x48))(local_a0,pcVar18,paVar19,this_00);
                bf::EventLogger::addEventParam(this_01,(string *)local_5c,iVar5);
                LOCK();
                piVar10 = (int *)(local_5c[0] + -4);
                iVar5 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
              }
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
              }
              goto LAB_0827dbdc;
            }
          }
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)piVar6[1]);
    }
    piVar9 = (int *)(**(code **)(*(int *)this + 0x28))(this,0xc4a4,0xc4a4,piVar9);
    if ((piVar9 != (int *)0x0) && (cVar4 = (**(code **)(*piVar9 + 200))(piVar9), cVar4 == '\0')) {
      lVar15 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
      lVar16 = (longdouble)(**(code **)(*piVar9 + 0x14))(piVar9);
      if ((longdouble)(float)lVar15 < lVar16) {
        (**(code **)(*(int *)this + 0xd8))(this,piVar10[0xb7] ^ 0x80000000,piVar6,piVar6);
        lVar15 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
        lVar16 = (longdouble)(**(code **)(*piVar9 + 0x14))(piVar9);
        pSVar3 = bf::setup;
        *(float *)(this + 0x204) = (float)((longdouble)(float)lVar15 / lVar16);
        this_01 = *(EventLogger **)(pSVar3 + 0x410);
        if (this_01 != (EventLogger *)0x0) {
          piVar10 = (int *)(**(code **)(*(int *)this + 0xec))
                                     (this,*(undefined4 *)(this + 0x3b8),extraout_ECX,extraout_ECX);
          local_ac = (int *)0x0;
          iVar5 = (**(code **)(*piVar10 + 8))(piVar10,IID_IItemObject);
          if (iVar5 != 0) {
            local_ac = piVar10;
          }
          if (*(float *)(this + 0x594) < 0.0) {
            std::string::string((string *)local_7c,"beginMedPack",local_6c);
            bf::EventLogger::beginEvent(this_01,(string *)local_7c,*(IPlayer **)(this + 1000));
            LOCK();
            piVar10 = (int *)(local_7c[0] + -4);
            iVar5 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
            }
            iVar5 = 0;
            if (local_ac != (int *)0x0) {
              paVar19 = local_6c;
              pcVar18 = "medpack_status";
              piVar10 = local_ac;
              std::string::string((string *)local_7c,"medpack_status",paVar19);
              piVar10 = (int *)(**(code **)(*local_ac + 0xfc))(local_ac,pcVar18,paVar19,piVar10);
              bf::EventLogger::addEventParam(this_01,(string *)local_7c,*piVar10);
              LOCK();
              piVar10 = (int *)(local_7c[0] + -4);
              iVar5 = *piVar10;
              *piVar10 = *piVar10 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
              }
            }
            paVar19 = local_6c;
            pcVar18 = "healed_player";
            std::string::string((string *)local_7c,"healed_player",paVar19);
            iVar5 = (**(code **)(**(int **)(this + 1000) + 0x48))
                              (*(int **)(this + 1000),pcVar18,paVar19,iVar5);
            bf::EventLogger::addEventParam(this_01,(string *)local_7c,iVar5);
            LOCK();
            piVar10 = (int *)(local_7c[0] + -4);
            iVar5 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
            }
LAB_0827dbdc:
            bf::EventLogger::endEvent(this_01);
          }
LAB_0827dafa:
          *(undefined4 *)(this + 0x594) = *(undefined4 *)(this + 0x590);
        }
        return 1;
      }
    }
  }
  return 0;
}

