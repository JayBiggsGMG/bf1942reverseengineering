/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::useRepairPack
 * Entry: 000d916c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::useRepairPack() */

void dice::ref2::world::BFSoldier::useRepairPack(void)

{
  float fVar1;
  EventLogger *this;
  BFSoldier *this_00;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  FireArms *pFVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  FireArms *this_01;
  undefined4 *puVar15;
  Projectile *this_02;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  ObjectFlagPredicator aOStack_c0 [8];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  
  this_00 = (BFSoldier *)FUN_007a44c8();
  if (*(int *)(this_00 + 0x3f8) == 0) {
    uVar2 = 0;
  }
  else {
    iVar12 = *(int *)(this_00 + 0x4c);
    iVar3 = getPose(this_00);
    dVar16 = (double)*(float *)(iVar12 + 0x330);
    if (dVar16 < (double)*(float *)(iVar12 + 0x32c)) {
      dVar16 = (double)*(float *)(iVar12 + 0x32c);
    }
    piVar4 = (int *)(**(code **)(*objectManager + 0x74))();
    ObjectFlagPredicator::ObjectFlagPredicator(aOStack_c0,0x2000000);
    uVar2 = (**(code **)(*(int *)this_00 + 0x30))(this_00);
    (**(code **)(*objectManager + 0x30))(dVar16,objectManager,uVar2);
    dVar16 = 9999800320.0;
    dVar21 = 0.0;
    piVar13 = (int *)0x0;
    this_02 = (Projectile *)0x0;
    for (puVar15 = (undefined4 *)*piVar4; puVar15 != (undefined4 *)(*piVar4 + piVar4[1] * 4);
        puVar15 = puVar15 + 1) {
      this_02 = (Projectile *)*puVar15;
      iVar5 = (**(code **)(**(int **)(this_02 + 0x4c) + 0xc))();
      if ((iVar5 != 0x9493) && (this_02 != (Projectile *)this_00)) {
        if ((ulonglong)(LZCOUNT(1 - iVar3) << 0x20) >> 0x25 == 0) {
          piVar9 = (int *)(**(code **)(*(int *)this_02 + 0x20))(this_02,&DAT_0000c4a4,&DAT_0000c4a4)
          ;
          if (piVar9 != (int *)0x0) {
            if (this_02 == (Projectile *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = (int *)(**(code **)(*(int *)this_02 + 8))(this_02,&DAT_0000c378);
            }
            while (piVar11 != (int *)0x0) {
              piVar10 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c4c5);
              if (piVar10 != (int *)0x0) goto LAB_000d956c;
              piVar11 = (int *)piVar11[0x14];
              if (piVar11 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              else {
                piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
              }
            }
            piVar10 = (int *)0x0;
LAB_000d956c:
            if ((piVar10 != (int *)0x0) &&
               ((iVar5 = (**(code **)(*piVar10 + 0x74))(piVar10), iVar5 == 0 ||
                (iVar5 = (**(code **)(*piVar10 + 0x74))(piVar10), *(int *)(this_00 + 0x564) == iVar5
                )))) {
              pfVar6 = (float *)(**(code **)(*(int *)this_02 + 0x30))(this_02);
              pfVar7 = (float *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
              local_78 = pfVar6[1] - pfVar7[1];
              local_7c = *pfVar6 - *pfVar7;
              local_74 = pfVar6[2] - pfVar7[2];
              dVar19 = (double)(local_74 * local_74 + local_7c * local_7c + local_78 * local_78);
              dVar20 = (double)(**(code **)(*(int *)this_02 + 0x40))(this_02);
              fVar1 = (float)((double)*(float *)(iVar12 + 0x32c) + dVar20);
              if ((dVar19 <= (double)(fVar1 * fVar1)) &&
                 (cVar14 = (**(code **)(*piVar9 + 200))(piVar9), cVar14 == '\0')) {
                dVar17 = (double)(**(code **)(*piVar9 + 0x14))(piVar9);
                dVar18 = (double)(**(code **)(*piVar9 + 0x1c))(piVar9);
                if (dVar18 < dVar17) {
                  if (piVar10 != (int *)0x0) {
                    piVar10 = piVar10 + -0x43;
                  }
                  if (((piVar10 != (int *)0x0) && ((int *)piVar10[0x13] != (int *)0x0)) &&
                     (iVar5 = (**(code **)(*(int *)piVar10[0x13] + 0x14c))(), iVar5 == 1)) {
                    dVar17 = (double)(**(code **)(*piVar9 + 0x2c))(piVar9);
                    dVar18 = (double)(**(code **)(*piVar9 + 0x1c))(piVar9);
                    if (dVar18 <= dVar17) goto LAB_000d9734;
                  }
                  if (((dVar19 < dVar16) || (piVar13 == (int *)0x0)) &&
                     ((piVar13 == (int *)0x0 || (dVar20 <= dVar21)))) {
                    dVar16 = dVar19;
                    dVar21 = dVar20;
                    piVar13 = piVar9;
                  }
                }
              }
            }
          }
        }
        else {
          iVar5 = (**(code **)(**(int **)(this_02 + 0x4c) + 0x1c))();
          if ((iVar5 == *(int *)(iVar12 + 0x2e0)) || (iVar5 == *(int *)(iVar12 + 0x2f4))) {
            pfVar6 = (float *)(**(code **)(*(int *)this_02 + 0x30))(this_02);
            pfVar7 = (float *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
            local_84 = pfVar6[1] - pfVar7[1];
            local_88 = *pfVar6 - *pfVar7;
            local_80 = pfVar6[2] - pfVar7[2];
            dVar19 = (double)(local_80 * local_80 + local_88 * local_88 + local_84 * local_84);
            dVar20 = (double)(**(code **)(*(int *)this_02 + 0x40))(this_02);
            fVar1 = (float)((double)*(float *)(iVar12 + 0x330) + dVar20);
            if (dVar19 <= (double)(fVar1 * fVar1)) {
              this_01 = (FireArms *)0x0;
              pFVar8 = (FireArms *)(**(code **)(*(int *)this_00 + 0x104))(this_00,4);
              if (iVar5 == *(int *)(iVar12 + 0x2e0)) {
                iVar12 = (**(code **)(**(int **)(pFVar8 + 0x4c) + 0xc))();
                if (iVar12 == 0x9497) {
                  piVar13 = (int *)(**(code **)(*(int *)pFVar8 + 0x144))(pFVar8);
                  iVar12 = (**(code **)(*piVar13 + 0x1c))();
                  if (iVar5 == iVar12) {
                    this_01 = pFVar8;
                  }
                }
              }
              else {
                pFVar8 = (FireArms *)(**(code **)(*(int *)this_00 + 0x104))(this_00,5);
                if ((iVar5 == *(int *)(iVar12 + 0x2f4)) &&
                   (iVar12 = (**(code **)(**(int **)(pFVar8 + 0x4c) + 0xc))(), iVar12 == 0x9497)) {
                  piVar13 = (int *)(**(code **)(*(int *)pFVar8 + 0x144))(pFVar8);
                  iVar12 = (**(code **)(*piVar13 + 0x1c))();
                  if (iVar5 == iVar12) {
                    this_01 = pFVar8;
                  }
                }
              }
              if (((this_01 != (FireArms *)0x0) && (*(int **)(this_01 + 0x4c) != (int *)0x0)) &&
                 (iVar12 = (**(code **)(**(int **)(this_01 + 0x4c) + 0xc))(), iVar12 == 0x9497)) {
                FireArms::reloadAmmo(this_01,1);
              }
              Projectile::resetProjectile(this_02);
              uVar2 = 1;
              goto LAB_000d99a4;
            }
          }
        }
      }
LAB_000d9734:
    }
    if (piVar13 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      (**(code **)(*piVar13 + 0x24))((double)*(float *)(iVar12 + 800),piVar13);
      dVar16 = (double)(**(code **)(*piVar13 + 0x2c))(piVar13);
      dVar21 = (double)(**(code **)(*piVar13 + 0x14))(piVar13);
      dVar20 = (double)(float)(dVar21 - dVar16);
      dVar21 = (double)(**(code **)(*piVar13 + 0x1c))(piVar13);
      *(float *)(this_00 + 0x21c) = (float)((double)(float)(dVar21 - dVar16) / dVar20);
      this = *(EventLogger **)(bf::setup + 0x624);
      iVar12 = bf::Setup::getStatsRecorder(bf::setup);
      if (((this != (EventLogger *)0x0) || (iVar12 != 0)) && (this_02 != (Projectile *)0x0)) {
        piVar4 = (int *)(**(code **)(*(int *)this_00 + 0x104))
                                  (this_00,*(undefined4 *)(this_00 + 0x3c8));
        iVar12 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c49c);
        piVar13 = (int *)0x0;
        if (iVar12 != 0) {
          piVar13 = piVar4;
        }
        if ((*(float *)(this_00 + 0x5c8) < 0.0) && (this != (EventLogger *)0x0)) {
          std::string::string(asStack_b8,"beginRepair");
          bf::EventLogger::beginEvent(this,asStack_b8,*(IPlayer **)(this_00 + 0x3f8));
          std::string::~string(asStack_b8);
          if (piVar13 != (int *)0x0) {
            std::string::string(asStack_ac,"repair_status");
            piVar13 = (int *)(**(code **)(*piVar13 + 0x13c))(piVar13);
            bf::EventLogger::addEventParam(this,asStack_ac,*piVar13);
            std::string::~string(asStack_ac);
          }
          std::string::string(asStack_a0,"vehicle_type");
          uVar2 = (**(code **)(**(int **)(this_02 + 0x4c) + 0x14))();
          __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this,asStack_a0,uVar2);
          std::string::~string(asStack_a0);
          piVar13 = (int *)(**(code **)(*(int *)this_02 + 8))(this_02,&DAT_0000c4c5);
          if (((piVar13 != (int *)0x0) &&
              (cVar14 = (**(code **)(*piVar13 + 0x14))(), cVar14 != '\0')) &&
             (piVar13 = (int *)(**(code **)(*piVar13 + 0xc))(piVar13), piVar13 != (int *)0x0)) {
            std::string::string(asStack_94,"vehicle_player");
            iVar12 = (**(code **)(*piVar13 + 0x48))(piVar13);
            bf::EventLogger::addEventParam(this,asStack_94,iVar12);
            std::string::~string(asStack_94);
          }
          bf::EventLogger::endEvent(this);
        }
        *(undefined4 *)(this_00 + 0x5c8) = *(undefined4 *)(this_00 + 0x5c0);
      }
      uVar2 = 1;
    }
  }
LAB_000d99a4:
  FUN_007a4514(uVar2);
  return;
}


