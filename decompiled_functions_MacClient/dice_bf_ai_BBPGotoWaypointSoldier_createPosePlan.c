/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointSoldier::createPosePlan
 * Entry: 006a6f1c
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointSoldier::createPosePlan(dice::bf::ai::Bot*) */

BAPASoldierPose * dice::bf::ai::BBPGotoWaypointSoldier::createPosePlan(Bot *param_1)

{
  int iVar1;
  BAPASoldierPose *pBVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (BAPASoldierPose::s_pool == 0x40) {
    if (DAT_00a97624 == (undefined4 *)0x0) {
      if (DAT_00a9761c == DAT_00a97618) {
        pBVar2 = (BAPASoldierPose *)0x0;
      }
      else {
        DAT_00a9761c = DAT_00a9761c + 1;
        puVar3 = operator_new(DAT_00a97614 * 0x44 + 4);
        DAT_00a97624 = puVar3 + 0x12;
        *puVar3 = DAT_00a97620;
        iVar1 = 0x88;
        DAT_00a97620 = puVar3;
        DAT_00a97628 = DAT_00a97624;
        for (uVar5 = 2; uVar5 < DAT_00a97614; uVar5 = uVar5 + 1) {
          puVar4 = (undefined4 *)((int)puVar3 + iVar1 + 4);
          *DAT_00a97628 = puVar4;
          iVar1 = iVar1 + 0x44;
          DAT_00a97628 = puVar4;
        }
        pBVar2 = (BAPASoldierPose *)(puVar3 + 2);
        *DAT_00a97628 = 0;
      }
    }
    else {
      pBVar2 = (BAPASoldierPose *)(DAT_00a97624 + 1);
      DAT_00a97624 = (undefined4 *)*DAT_00a97624;
    }
  }
  else {
    pBVar2 = operator_new(0x40);
  }
  if (pBVar2 != (BAPASoldierPose *)0x0) {
    if (BAPConTrue::s_pool == 8) {
      if (DAT_00a9811c == (undefined4 *)0x0) {
        if (DAT_00a98114 == DAT_00a98110) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          DAT_00a98114 = DAT_00a98114 + 1;
          puVar3 = operator_new(DAT_00a9810c * 0xc + 4);
          DAT_00a9811c = puVar3 + 4;
          *puVar3 = DAT_00a98118;
          iVar1 = 0x18;
          DAT_00a98118 = puVar3;
          DAT_00a98120 = DAT_00a9811c;
          for (uVar5 = 2; uVar5 < DAT_00a9810c; uVar5 = uVar5 + 1) {
            puVar4 = (undefined4 *)((int)puVar3 + iVar1 + 4);
            *DAT_00a98120 = puVar4;
            iVar1 = iVar1 + 0xc;
            DAT_00a98120 = puVar4;
          }
          puVar3 = puVar3 + 2;
          *DAT_00a98120 = 0;
        }
      }
      else {
        puVar3 = DAT_00a9811c + 1;
        DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
      }
    }
    else {
      puVar3 = operator_new(8);
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      *puVar3 = &PTR_evaluate_009724e8;
    }
    BAPASoldierPose::BAPASoldierPose(pBVar2,1,puVar3,*(undefined4 *)(param_1 + 8));
  }
  if (pBVar2 == (BAPASoldierPose *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return pBVar2;
}


