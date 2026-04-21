/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdleInfantery::createPlan
 * Entry: 006a89e4
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdleInfantery::createPlan(dice::bf::ai::Bot*) */

BAPFlowCWhile * __thiscall
dice::bf::ai::BBPIdleInfantery::createPlan(BBPIdleInfantery *this,Bot *param_1)

{
  int iVar1;
  int *piVar2;
  BAPContext *pBVar3;
  char cVar7;
  BAPFlowCWhile *this_00;
  BAPCondition *pBVar4;
  BAPAResetControls *pBVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  uint uVar9;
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
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar2 + 0xc))();
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    this_00 = (BAPFlowCWhile *)0x0;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar2 + 0xc))();
    }
    pBVar3 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar3);
    (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    cVar7 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar7 == '\0') ||
       (iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar1 + 0x10) != *(int *)(this + 8))) {
      iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
      if (BAPFlowCWhile::s_pool == 0x20) {
        if (DAT_00a982fc == (undefined4 *)0x0) {
          if (DAT_00a982f4 == DAT_00a982f0) {
            this_00 = (BAPFlowCWhile *)0x0;
          }
          else {
            DAT_00a982f4 = DAT_00a982f4 + 1;
            puVar6 = operator_new(DAT_00a982ec * 0x24 + 4);
            DAT_00a982fc = puVar6 + 10;
            *puVar6 = DAT_00a982f8;
            iVar1 = 0x48;
            DAT_00a982f8 = puVar6;
            DAT_00a98300 = DAT_00a982fc;
            for (uVar9 = 2; uVar9 < DAT_00a982ec; uVar9 = uVar9 + 1) {
              puVar8 = (undefined4 *)((int)puVar6 + iVar1 + 4);
              *DAT_00a98300 = puVar8;
              iVar1 = iVar1 + 0x24;
              DAT_00a98300 = puVar8;
            }
            this_00 = (BAPFlowCWhile *)(puVar6 + 2);
            *DAT_00a98300 = 0;
          }
        }
        else {
          this_00 = (BAPFlowCWhile *)(DAT_00a982fc + 1);
          DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
        }
      }
      else {
        this_00 = operator_new(0x20);
      }
      if (this_00 != (BAPFlowCWhile *)0x0) {
        if (BAPConTrue::s_pool == 8) {
          if (DAT_00a9811c == (undefined4 *)0x0) {
            if (DAT_00a98114 == DAT_00a98110) {
              pBVar4 = (BAPCondition *)0x0;
            }
            else {
              DAT_00a98114 = DAT_00a98114 + 1;
              puVar6 = operator_new(DAT_00a9810c * 0xc + 4);
              DAT_00a9811c = puVar6 + 4;
              *puVar6 = DAT_00a98118;
              iVar1 = 0x18;
              DAT_00a98120 = DAT_00a9811c;
              DAT_00a98118 = puVar6;
              for (uVar9 = 2; uVar9 < DAT_00a9810c; uVar9 = uVar9 + 1) {
                puVar8 = (undefined4 *)((int)puVar6 + iVar1 + 4);
                *DAT_00a98120 = puVar8;
                iVar1 = iVar1 + 0xc;
                DAT_00a98120 = puVar8;
              }
              pBVar4 = (BAPCondition *)(puVar6 + 2);
              *DAT_00a98120 = 0;
            }
          }
          else {
            pBVar4 = (BAPCondition *)(DAT_00a9811c + 1);
            DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
          }
        }
        else {
          pBVar4 = operator_new(8);
        }
        if (pBVar4 != (BAPCondition *)0x0) {
          *(undefined4 *)(pBVar4 + 4) = 0;
          *(undefined ***)pBVar4 = &PTR_evaluate_009724e8;
        }
        if (BAPAResetControls::s_pool == 0x1c) {
          if (DAT_00a9758c == (undefined4 *)0x0) {
            if (DAT_00a97584 == DAT_00a97580) {
              pBVar5 = (BAPAResetControls *)0x0;
            }
            else {
              DAT_00a97584 = DAT_00a97584 + 1;
              puVar6 = operator_new(DAT_00a9757c * 0x20 + 4);
              DAT_00a9758c = puVar6 + 9;
              *puVar6 = DAT_00a97588;
              iVar1 = 0x40;
              DAT_00a97588 = puVar6;
              DAT_00a97590 = DAT_00a9758c;
              for (uVar9 = 2; uVar9 < DAT_00a9757c; uVar9 = uVar9 + 1) {
                puVar8 = (undefined4 *)((int)puVar6 + iVar1 + 4);
                *DAT_00a97590 = puVar8;
                iVar1 = iVar1 + 0x20;
                DAT_00a97590 = puVar8;
              }
              pBVar5 = (BAPAResetControls *)(puVar6 + 2);
              *DAT_00a97590 = 0;
            }
          }
          else {
            pBVar5 = (BAPAResetControls *)(DAT_00a9758c + 1);
            DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
          }
        }
        else {
          pBVar5 = operator_new(0x1c);
        }
        if (pBVar5 != (BAPAResetControls *)0x0) {
          BAPAResetControls::BAPAResetControls(pBVar5,1,1,1,*(undefined4 *)(this + 8));
        }
        iVar1 = *(int *)(this + 8);
        if (pBVar4 == (BAPCondition *)0x0) {
          std::string::string(asStack_230,"");
          std::string::string(asStack_224,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_230,0,asStack_224);
          std::operator<<(aoStack_1c8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1e8);
          std::string::~string(asStack_224);
          std::string::~string(asStack_230);
        }
        if (pBVar5 == (BAPAResetControls *)0x0) {
          std::string::string(asStack_218,"");
          std::string::string(asStack_20c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_218,0,asStack_20c);
          std::operator<<(aoStack_130,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_150);
          std::string::~string(asStack_20c);
          std::string::~string(asStack_218);
        }
        BAPFlowCWhile::BAPFlowCWhile(this_00,pBVar4,(BAPStatement *)pBVar5,iVar1);
      }
      if (this_00 == (BAPFlowCWhile *)0x0) {
        std::string::string(asStack_200,"");
        std::string::string(asStack_1f4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_200,0,asStack_1f4);
        std::operator<<(aoStack_98,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_1f4);
        std::string::~string(asStack_200);
      }
      *(BBPIdleInfantery **)(this_00 + 4) = this;
    }
    else {
      this_00 = (BAPFlowCWhile *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    }
  }
  return this_00;
}


