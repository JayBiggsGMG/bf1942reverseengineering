/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::useMedPack
 * Entry: 000d99bc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::useMedPack() */

undefined8 __thiscall dice::ref2::world::BFSoldier::useMedPack(BFSoldier *this)

{
  BFSoldier *pBVar1;
  EventLogger *pEVar2;
  int iVar4;
  int *piVar5;
  undefined8 uVar3;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  char cVar12;
  int *piVar11;
  double dVar13;
  double dVar14;
  ObjectFlagPredicator aOStack_c0 [8];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  float local_58;
  float local_54;
  float local_50;
  
  if (*(int *)(this + 0x3f8) != 0) {
    piVar11 = *(int **)(this + 0x4c);
    iVar4 = (**(code **)(*piVar11 + 0x1c))(piVar11);
    piVar5 = (int *)(**(code **)(*objectManager + 0x74))();
    ObjectFlagPredicator::ObjectFlagPredicator(aOStack_c0,0x2000000);
    uVar3 = (**(code **)(*(int *)this + 0x30))(this);
    (**(code **)(*objectManager + 0x30))((double)(float)piVar11[0xcd],objectManager,uVar3);
    for (piVar10 = (int *)*piVar5; piVar10 != (int *)(*piVar5 + piVar5[1] * 4);
        piVar10 = piVar10 + 1) {
      pBVar1 = (BFSoldier *)*piVar10;
      if ((pBVar1 != this) &&
         (iVar6 = (**(code **)(**(int **)(pBVar1 + 0x4c) + 0x1c))(), iVar4 == iVar6)) {
        pfVar7 = (float *)(**(code **)(*(int *)pBVar1 + 0x30))(pBVar1);
        pfVar8 = (float *)(**(code **)(*(int *)this + 0x30))(this);
        local_54 = pfVar7[1] - pfVar8[1];
        local_58 = *pfVar7 - *pfVar8;
        local_50 = pfVar7[2] - pfVar8[2];
        if ((local_50 * local_50 + local_58 * local_58 + local_54 * local_54 <=
             (float)piVar11[0xcd] * (float)piVar11[0xcd]) &&
           ((piVar9 = (int *)(**(code **)(*(int *)pBVar1 + 0x20))
                                       (pBVar1,&DAT_0000c4a4,&DAT_0000c4a4), piVar9 != (int *)0x0 &&
            (cVar12 = (**(code **)(*piVar9 + 200))(), cVar12 == '\0')))) {
          dVar13 = (double)(**(code **)(*piVar9 + 0x14))(piVar9);
          dVar14 = (double)(**(code **)(*piVar9 + 0x1c))(piVar9);
          if (dVar14 < dVar13) {
            (**(code **)(*(int *)pBVar1 + 0xf0))(-(double)(float)piVar11[0xc6],pBVar1);
            dVar13 = (double)(**(code **)(*piVar9 + 0x14))(piVar9);
            dVar14 = (double)(**(code **)(*piVar9 + 0x1c))(piVar9);
            *(float *)(this + 0x214) = (float)(dVar14 / dVar13);
            pEVar2 = *(EventLogger **)(bf::setup + 0x624);
            iVar4 = bf::Setup::getStatsRecorder(bf::setup);
            if ((pEVar2 != (EventLogger *)0x0) || (iVar4 != 0)) {
              piVar10 = (int *)(**(code **)(*(int *)this + 0x104))
                                         (this,*(undefined4 *)(this + 0x3c8));
              iVar4 = (**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c49c);
              piVar11 = (int *)0x0;
              if (iVar4 != 0) {
                piVar11 = piVar10;
              }
              piVar10 = (int *)(**(code **)(*(int *)pBVar1 + 8))(pBVar1,&DAT_0000c4c5);
              piVar5 = (int *)0x0;
              if ((piVar10 != (int *)0x0) &&
                 (cVar12 = (**(code **)(*piVar10 + 0x14))(), cVar12 != '\0')) {
                piVar5 = (int *)(**(code **)(*piVar10 + 0xc))(piVar10);
              }
              if ((*(float *)(this + 0x5c4) < 0.0) && (pEVar2 != (EventLogger *)0x0)) {
                std::string::string(asStack_b8,"beginMedPack");
                bf::EventLogger::beginEvent(pEVar2,asStack_b8,*(IPlayer **)(this + 0x3f8));
                std::string::~string(asStack_b8);
                if (piVar11 != (int *)0x0) {
                  std::string::string(asStack_ac,"medpack_status");
                  piVar11 = (int *)(**(code **)(*piVar11 + 0x13c))(piVar11);
                  bf::EventLogger::addEventParam(pEVar2,asStack_ac,*piVar11);
                  std::string::~string(asStack_ac);
                }
                if (piVar5 == (int *)0x0) {
                  std::string::string(asStack_94,"healed_player");
                  std::string::string(asStack_88,"(unknown)");
                  __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(pEVar2,asStack_94,asStack_88);
                  std::string::~string(asStack_88);
                  std::string::~string(asStack_94);
                }
                else {
                  std::string::string(asStack_a0,"healed_player");
                  iVar4 = (**(code **)(*piVar5 + 0x48))(piVar5);
                  bf::EventLogger::addEventParam(pEVar2,asStack_a0,iVar4);
                  std::string::~string(asStack_a0);
                }
                bf::EventLogger::endEvent(pEVar2);
              }
              *(undefined4 *)(this + 0x5c4) = *(undefined4 *)(this + 0x5c0);
            }
            return 1;
          }
        }
      }
    }
    piVar10 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_0000c4a4,&DAT_0000c4a4);
    if ((piVar10 != (int *)0x0) && (cVar12 = (**(code **)(*piVar10 + 200))(), cVar12 == '\0')) {
      dVar13 = (double)(**(code **)(*piVar10 + 0x14))(piVar10);
      dVar14 = (double)(**(code **)(*piVar10 + 0x1c))(piVar10);
      if (dVar14 < dVar13) {
        (**(code **)(*(int *)this + 0xf0))(-(double)(float)piVar11[199],this);
        dVar13 = (double)(**(code **)(*piVar10 + 0x14))(piVar10);
        dVar14 = (double)(**(code **)(*piVar10 + 0x1c))(piVar10);
        *(float *)(this + 0x214) = (float)(dVar14 / dVar13);
        pEVar2 = *(EventLogger **)(bf::setup + 0x624);
        if (pEVar2 != (EventLogger *)0x0) {
          piVar10 = (int *)(**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
          iVar4 = (**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c49c);
          piVar11 = (int *)0x0;
          if (iVar4 != 0) {
            piVar11 = piVar10;
          }
          if (*(float *)(this + 0x5c4) < 0.0) {
            std::string::string(asStack_7c,"beginMedPack");
            bf::EventLogger::beginEvent(pEVar2,asStack_7c,*(IPlayer **)(this + 0x3f8));
            std::string::~string(asStack_7c);
            if (piVar11 != (int *)0x0) {
              std::string::string(asStack_70,"medpack_status");
              piVar11 = (int *)(**(code **)(*piVar11 + 0x13c))(piVar11);
              bf::EventLogger::addEventParam(pEVar2,asStack_70,*piVar11);
              std::string::~string(asStack_70);
            }
            std::string::string(asStack_64,"healed_player");
            iVar4 = (**(code **)(**(int **)(this + 0x3f8) + 0x48))();
            bf::EventLogger::addEventParam(pEVar2,asStack_64,iVar4);
            std::string::~string(asStack_64);
            bf::EventLogger::endEvent(pEVar2);
          }
          *(undefined4 *)(this + 0x5c4) = *(undefined4 *)(this + 0x5c0);
        }
        return 1;
      }
    }
  }
  return 0;
}


