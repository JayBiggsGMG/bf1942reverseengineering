/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle2d::createPlan
 * Entry: 006a74a8
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle2d::createPlan(dice::bf::ai::Bot*) */

BAPFlowCWhile * __thiscall dice::bf::ai::BBPIdle2d::createPlan(BBPIdle2d *this,Bot *param_1)

{
  int iVar1;
  char cVar8;
  BAPFlowCWhile *pBVar2;
  int *piVar3;
  BAPContext *pBVar4;
  BAPCondition *pBVar5;
  BAPAResetControls *pBVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  uint uVar10;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar1) == '\0') {
    iVar1 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar1 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))();
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar1 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar2 = (BAPFlowCWhile *)0x0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    cVar8 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if (cVar8 == '\0') {
      iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar1 != 0) {
        piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (*(int *)(iVar1 + 0x10) == *(int *)(this + 8)) {
        pBVar2 = (BAPFlowCWhile *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar2;
      }
    }
    iVar1 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar1 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))();
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    if (BAPFlowCWhile::s_pool == 0x20) {
      if (DAT_00a982fc == (undefined4 *)0x0) {
        if (DAT_00a982f4 == DAT_00a982f0) {
          pBVar2 = (BAPFlowCWhile *)0x0;
        }
        else {
          DAT_00a982f4 = DAT_00a982f4 + 1;
          puVar7 = operator_new(DAT_00a982ec * 0x24 + 4);
          DAT_00a982fc = puVar7 + 10;
          *puVar7 = DAT_00a982f8;
          iVar1 = 0x48;
          DAT_00a982f8 = puVar7;
          DAT_00a98300 = DAT_00a982fc;
          for (uVar10 = 2; uVar10 < DAT_00a982ec; uVar10 = uVar10 + 1) {
            puVar9 = (undefined4 *)((int)puVar7 + iVar1 + 4);
            *DAT_00a98300 = puVar9;
            iVar1 = iVar1 + 0x24;
            DAT_00a98300 = puVar9;
          }
          pBVar2 = (BAPFlowCWhile *)(puVar7 + 2);
          *DAT_00a98300 = 0;
        }
      }
      else {
        pBVar2 = (BAPFlowCWhile *)(DAT_00a982fc + 1);
        DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
      }
    }
    else {
      pBVar2 = operator_new(0x20);
    }
    if (pBVar2 != (BAPFlowCWhile *)0x0) {
      if (BAPConTrue::s_pool == 8) {
        if (DAT_00a9811c == (undefined4 *)0x0) {
          if (DAT_00a98114 == DAT_00a98110) {
            pBVar5 = (BAPCondition *)0x0;
          }
          else {
            DAT_00a98114 = DAT_00a98114 + 1;
            puVar7 = operator_new(DAT_00a9810c * 0xc + 4);
            DAT_00a9811c = puVar7 + 4;
            *puVar7 = DAT_00a98118;
            iVar1 = 0x18;
            DAT_00a98120 = DAT_00a9811c;
            DAT_00a98118 = puVar7;
            for (uVar10 = 2; uVar10 < DAT_00a9810c; uVar10 = uVar10 + 1) {
              puVar9 = (undefined4 *)((int)puVar7 + iVar1 + 4);
              *DAT_00a98120 = puVar9;
              iVar1 = iVar1 + 0xc;
              DAT_00a98120 = puVar9;
            }
            pBVar5 = (BAPCondition *)(puVar7 + 2);
            *DAT_00a98120 = 0;
          }
        }
        else {
          pBVar5 = (BAPCondition *)(DAT_00a9811c + 1);
          DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
        }
      }
      else {
        pBVar5 = operator_new(8);
      }
      if (pBVar5 != (BAPCondition *)0x0) {
        *(undefined4 *)(pBVar5 + 4) = 0;
        *(undefined ***)pBVar5 = &PTR_evaluate_009724e8;
      }
      if (BAPAResetControls::s_pool == 0x1c) {
        if (DAT_00a9758c == (undefined4 *)0x0) {
          if (DAT_00a97584 == DAT_00a97580) {
            pBVar6 = (BAPAResetControls *)0x0;
          }
          else {
            DAT_00a97584 = DAT_00a97584 + 1;
            puVar7 = operator_new(DAT_00a9757c * 0x20 + 4);
            DAT_00a9758c = puVar7 + 9;
            *puVar7 = DAT_00a97588;
            iVar1 = 0x40;
            DAT_00a97588 = puVar7;
            DAT_00a97590 = DAT_00a9758c;
            for (uVar10 = 2; uVar10 < DAT_00a9757c; uVar10 = uVar10 + 1) {
              puVar9 = (undefined4 *)((int)puVar7 + iVar1 + 4);
              *DAT_00a97590 = puVar9;
              iVar1 = iVar1 + 0x20;
              DAT_00a97590 = puVar9;
            }
            pBVar6 = (BAPAResetControls *)(puVar7 + 2);
            *DAT_00a97590 = 0;
          }
        }
        else {
          pBVar6 = (BAPAResetControls *)(DAT_00a9758c + 1);
          DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
        }
      }
      else {
        pBVar6 = operator_new(0x1c);
      }
      if (pBVar6 != (BAPAResetControls *)0x0) {
        BAPAResetControls::BAPAResetControls(pBVar6,1,1,1,*(undefined4 *)(this + 8));
      }
      iVar1 = *(int *)(this + 8);
      if (pBVar5 == (BAPCondition *)0x0) {
        std::string::string(asStack_230,"");
        std::string::string(asStack_224,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_230,0,asStack_224);
        std::operator<<(aoStack_1c8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_1e8);
        std::string::~string(asStack_224);
        std::string::~string(asStack_230);
      }
      if (pBVar6 == (BAPAResetControls *)0x0) {
        std::string::string(asStack_218,"");
        std::string::string(asStack_20c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_218,0,asStack_20c);
        std::operator<<(aoStack_130,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_150);
        std::string::~string(asStack_20c);
        std::string::~string(asStack_218);
      }
      BAPFlowCWhile::BAPFlowCWhile(pBVar2,pBVar5,(BAPStatement *)pBVar6,iVar1);
    }
    if (pBVar2 == (BAPFlowCWhile *)0x0) {
      std::string::string(asStack_200,"");
      std::string::string(asStack_1f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_200,0,asStack_1f4);
      std::operator<<(aoStack_98,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_1f4);
      std::string::~string(asStack_200);
    }
    *(BBPIdle2d **)(pBVar2 + 4) = this;
  }
  return pBVar2;
}


