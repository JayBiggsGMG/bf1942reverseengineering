/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire3d::createPlan
 * Entry: 00688104
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire3d::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPFire3d::createPlan(BBPFire3d *this,Bot *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar5;
  ulonglong uVar3;
  char cVar14;
  int *piVar6;
  int iVar7;
  BAPIWFire *pBVar8;
  BAPContext *pBVar9;
  vector *pvVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined8 uVar4;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  ulonglong uVar19;
  string asStack_100 [12];
  string asStack_f4 [12];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar5) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))();
    }
    pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar9);
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar8 = (BAPIWFire *)0x0;
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,0,1,1);
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar2;
    }
    cVar14 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar14 != '\0') &&
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x10) == *(int *)(this + 8))) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar5 = (**(code **)(*piVar6 + 0x10))();
      if (iVar5 == 0xe) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar5 = (**(code **)(*piVar6 + 0x1c))();
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar5 = *(int *)(iVar5 + 0x18);
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          if ((iVar5 == *(int *)(*(int *)(this + 0xc) + iVar7 * 4)) &&
             (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
             this[0x14] == *(BBPFire3d *)(iVar5 + 0x24))) {
            pBVar8 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar8;
          }
        }
      }
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))();
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar9);
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar1 = *(uint *)(*(int *)(this + 0xc) + iVar5 * 4);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar19 = 0;
    }
    else {
      uVar19 = (ulonglong)*puVar2;
    }
    if (uVar19 == 0) {
      pBVar8 = (BAPIWFire *)0x0;
    }
    else {
      piVar6 = (int *)uVar3;
      if (uVar3 == 0xffffffffffffffdc) {
        piVar12 = (int *)0x0;
        iVar5 = 0;
        piVar18 = (int *)0x0;
      }
      else {
        piVar12 = (int *)piVar6[0xd];
        iVar5 = piVar6[0xe];
        piVar18 = (int *)piVar6[9];
      }
      if (uVar19 == 0xffffffffffffffdc) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = *(int **)((int)uVar19 + 0x24);
      }
      if ((((piVar12 == (int *)0x0) || (piVar17 == (int *)0x0)) || (iVar5 == 0)) ||
         (piVar18 == (int *)0x0)) {
        pBVar8 = (BAPIWFire *)0x0;
      }
      else {
        if (uVar19 == 0xffffffffffffffdc) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)((int)uVar19 + 0x2c);
        }
        (**(code **)(*piVar17 + 0x24))(piVar17);
        pvVar10 = (vector *)(**(code **)(*piVar12 + 0x20))(piVar12);
        iVar7 = (**(code **)(*piVar17 + 0x40))(piVar17);
        iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar7 = choseWeaponDistanceIndependent
                          (*(int *)(*(int *)(this + 0x10) + iVar11 * 4),iVar7,pvVar10,7);
        if (iVar7 == -1) {
          (**(code **)(*(int *)piVar6[8] + 0x30))();
          pBVar8 = (BAPIWFire *)0x0;
        }
        else {
          if (iVar5 != 0) {
            (**(code **)(*piVar17 + 0x28))(piVar17);
          }
          (**(code **)(*piVar18 + 0x28))(piVar18);
          piVar12 = (int *)(**(code **)(*piVar12 + 0x1c))(piVar12,iVar7);
          (**(code **)(*piVar12 + 0x38))();
          (**(code **)(*piVar12 + 0x38))(piVar12);
          (**(code **)(*piVar6 + 0x28))(uVar3);
          (**(code **)(*piVar6 + 0x28))(uVar3);
          if (BAPIWFire::s_pool == 0x2c) {
            if (DAT_00a983b4 == (undefined4 *)0x0) {
              if (DAT_00a983ac == DAT_00a983a8) {
                pBVar8 = (BAPIWFire *)0x0;
              }
              else {
                DAT_00a983ac = DAT_00a983ac + 1;
                puVar13 = operator_new(DAT_00a983a4 * 0x30 + 4);
                DAT_00a983b4 = puVar13 + 0xd;
                *puVar13 = DAT_00a983b0;
                iVar5 = 0x60;
                DAT_00a983b0 = puVar13;
                DAT_00a983b8 = DAT_00a983b4;
                for (uVar16 = 2; uVar16 < DAT_00a983a4; uVar16 = uVar16 + 1) {
                  puVar15 = (undefined4 *)((int)puVar13 + iVar5 + 4);
                  *DAT_00a983b8 = puVar15;
                  iVar5 = iVar5 + 0x30;
                  DAT_00a983b8 = puVar15;
                }
                pBVar8 = (BAPIWFire *)(puVar13 + 2);
                *DAT_00a983b8 = 0;
              }
            }
            else {
              pBVar8 = (BAPIWFire *)(DAT_00a983b4 + 1);
              DAT_00a983b4 = (undefined4 *)*DAT_00a983b4;
            }
          }
          else {
            pBVar8 = operator_new(0x2c);
          }
          if (pBVar8 == (BAPIWFire *)0x0) {
            std::string::string(asStack_100,"");
            std::string::string(asStack_f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_100,0,asStack_f4);
            std::operator<<(aoStack_c8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_e8);
            std::string::~string(asStack_f4);
            std::string::~string(asStack_100);
          }
          else {
            uVar4 = createPlanInternal((Bot *)this,(FireData *)param_1);
            BAPIWFire::BAPIWFire
                      (pBVar8,uVar1,this[0x14],0,iVar7,0xffffffffffffffff,uVar4,
                       *(undefined4 *)(this + 8));
          }
          *(BBPFire3d **)(pBVar8 + 4) = this;
        }
      }
    }
  }
  return pBVar8;
}


