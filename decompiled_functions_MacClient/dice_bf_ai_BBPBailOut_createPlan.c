/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPBailOut::createPlan
 * Entry: 0067a690
 * Naming: semantic
 */


/* dice::bf::ai::BBPBailOut::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall dice::bf::ai::BBPBailOut::createPlan(BBPBailOut *this,Bot *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar10;
  int *piVar3;
  int iVar4;
  BAPCombinerSerial *pBVar5;
  BAPContext *pBVar6;
  BAPATrigger *pBVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  BAPAUpdateVehicle *this_00;
  undefined4 *puVar11;
  uint uVar12;
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
  Debug aDStack_328 [32];
  ostream aoStack_308 [120];
  Debug aDStack_290 [32];
  ostream aoStack_270 [120];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar2) == '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))();
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    pBVar5 = (BAPCombinerSerial *)0x0;
  }
  else {
    cVar10 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if (cVar10 != '\0') {
      iVar2 = *(int *)(this + 8);
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar4 = (**(code **)(*piVar3 + 0x10))();
      if (iVar4 == iVar2) {
        pBVar5 = (BAPCombinerSerial *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        return pBVar5;
      }
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar3 + 0xc))();
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    BotMain::resetAllControls((BotMain *)param_1,1,1,1);
    if (BAPATrigger::s_pool == 0x24) {
      if (DAT_00a9764c == (undefined4 *)0x0) {
        if (DAT_00a97644 == DAT_00a97640) {
          pBVar7 = (BAPATrigger *)0x0;
        }
        else {
          DAT_00a97644 = DAT_00a97644 + 1;
          puVar8 = operator_new(DAT_00a9763c * 0x28 + 4);
          DAT_00a9764c = puVar8 + 0xb;
          *puVar8 = DAT_00a97648;
          iVar2 = 0x50;
          DAT_00a97648 = puVar8;
          DAT_00a97650 = DAT_00a9764c;
          for (uVar12 = 2; uVar12 < DAT_00a9763c; uVar12 = uVar12 + 1) {
            puVar9 = (undefined4 *)((int)puVar8 + iVar2 + 4);
            *DAT_00a97650 = puVar9;
            iVar2 = iVar2 + 0x28;
            DAT_00a97650 = puVar9;
          }
          pBVar7 = (BAPATrigger *)(puVar8 + 2);
          *DAT_00a97650 = 0;
        }
      }
      else {
        pBVar7 = (BAPATrigger *)(DAT_00a9764c + 1);
        DAT_00a9764c = (undefined4 *)*DAT_00a9764c;
      }
    }
    else {
      pBVar7 = operator_new(0x24);
    }
    if (pBVar7 != (BAPATrigger *)0x0) {
      if (BAPConTrue::s_pool == 8) {
        if (DAT_00a9811c == (undefined4 *)0x0) {
          if (DAT_00a98114 == DAT_00a98110) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            DAT_00a98114 = DAT_00a98114 + 1;
            puVar8 = operator_new(DAT_00a9810c * 0xc + 4);
            DAT_00a9811c = puVar8 + 4;
            *puVar8 = DAT_00a98118;
            iVar2 = 0x18;
            DAT_00a98118 = puVar8;
            DAT_00a98120 = DAT_00a9811c;
            for (uVar12 = 2; uVar12 < DAT_00a9810c; uVar12 = uVar12 + 1) {
              puVar9 = (undefined4 *)((int)puVar8 + iVar2 + 4);
              *DAT_00a98120 = puVar9;
              iVar2 = iVar2 + 0xc;
              DAT_00a98120 = puVar9;
            }
            puVar8 = puVar8 + 2;
            *DAT_00a98120 = 0;
          }
        }
        else {
          puVar8 = DAT_00a9811c + 1;
          DAT_00a9811c = (undefined4 *)*DAT_00a9811c;
        }
      }
      else {
        puVar8 = operator_new(8);
      }
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = &DAT_00972500;
        puVar8[1] = 0;
        *puVar8 = &PTR_evaluate_009724e8;
      }
      if (BAPConFalse::s_pool == 8) {
        if (DAT_00a97964 == (undefined4 *)0x0) {
          if (DAT_00a9795c == DAT_00a97958) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            DAT_00a9795c = DAT_00a9795c + 1;
            puVar9 = operator_new(DAT_00a97954 * 0xc + 4);
            DAT_00a97964 = puVar9 + 4;
            *puVar9 = DAT_00a97960;
            iVar2 = 0x18;
            DAT_00a97960 = puVar9;
            DAT_00a97968 = DAT_00a97964;
            for (uVar12 = 2; uVar12 < DAT_00a97954; uVar12 = uVar12 + 1) {
              puVar11 = (undefined4 *)((int)puVar9 + iVar2 + 4);
              *DAT_00a97968 = puVar11;
              iVar2 = iVar2 + 0xc;
              DAT_00a97968 = puVar11;
            }
            puVar9 = puVar9 + 2;
            *DAT_00a97968 = 0;
          }
        }
        else {
          puVar9 = DAT_00a97964 + 1;
          DAT_00a97964 = (undefined4 *)*DAT_00a97964;
        }
      }
      else {
        puVar9 = operator_new(8);
      }
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = &DAT_00972500;
        puVar9[1] = 0;
        *puVar9 = &PTR_evaluate_00972518;
      }
      uVar1 = *(undefined4 *)(this + 8);
      if (puVar8 == (undefined4 *)0x0) {
        std::string::string(asStack_3a0,"");
        std::string::string(asStack_394,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_328,4,asStack_3a0,0,asStack_394);
        std::operator<<(aoStack_308,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_328);
        std::string::~string(asStack_394);
        std::string::~string(asStack_3a0);
      }
      if (puVar9 == (undefined4 *)0x0) {
        std::string::string(asStack_388,"");
        std::string::string(asStack_37c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_290,4,asStack_388,0,asStack_37c);
        std::operator<<(aoStack_270,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_290);
        std::string::~string(asStack_37c);
        std::string::~string(asStack_388);
      }
      BAPATrigger::BAPATrigger(pBVar7,10,puVar8,puVar9,0,0x400,uVar1);
    }
    if (pBVar7 == (BAPATrigger *)0x0) {
      std::string::string(asStack_370,"");
      std::string::string(asStack_364,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_370,0,asStack_364);
      std::operator<<(aoStack_1d8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_1f8);
      std::string::~string(asStack_364);
      std::string::~string(asStack_370);
    }
    if (BAPAUpdateVehicle::s_pool == 0x14) {
      if (DAT_00a9778c == (undefined4 *)0x0) {
        if (DAT_00a97784 == DAT_00a97780) {
          this_00 = (BAPAUpdateVehicle *)0x0;
        }
        else {
          DAT_00a97784 = DAT_00a97784 + 1;
          puVar8 = operator_new(DAT_00a9777c * 0x18 + 4);
          DAT_00a9778c = puVar8 + 7;
          *puVar8 = DAT_00a97788;
          iVar2 = 0x30;
          DAT_00a97788 = puVar8;
          DAT_00a97790 = DAT_00a9778c;
          for (uVar12 = 2; uVar12 < DAT_00a9777c; uVar12 = uVar12 + 1) {
            puVar9 = (undefined4 *)((int)puVar8 + iVar2 + 4);
            *DAT_00a97790 = puVar9;
            iVar2 = iVar2 + 0x18;
            DAT_00a97790 = puVar9;
          }
          this_00 = (BAPAUpdateVehicle *)(puVar8 + 2);
          *DAT_00a97790 = 0;
        }
      }
      else {
        this_00 = (BAPAUpdateVehicle *)(DAT_00a9778c + 1);
        DAT_00a9778c = (undefined4 *)*DAT_00a9778c;
      }
    }
    else {
      this_00 = operator_new(0x14);
    }
    if (this_00 == (BAPAUpdateVehicle *)0x0) {
      std::string::string(asStack_358,"");
      std::string::string(asStack_34c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_358,0,asStack_34c);
      std::operator<<(aoStack_140,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_160);
      std::string::~string(asStack_34c);
      std::string::~string(asStack_358);
    }
    else {
      BAPAUpdateVehicle::BAPAUpdateVehicle(this_00,*(int *)(this + 8));
    }
    if (BAPCombinerSerial::s_pool == 0x28) {
      if (DAT_00a9856c == (undefined4 *)0x0) {
        if (DAT_00a98564 == DAT_00a98560) {
          pBVar5 = (BAPCombinerSerial *)0x0;
        }
        else {
          DAT_00a98564 = DAT_00a98564 + 1;
          puVar8 = operator_new(DAT_00a9855c * 0x2c + 4);
          DAT_00a9856c = puVar8 + 0xc;
          *puVar8 = DAT_00a98568;
          iVar2 = 0x58;
          DAT_00a98568 = puVar8;
          DAT_00a98570 = DAT_00a9856c;
          for (uVar12 = 2; uVar12 < DAT_00a9855c; uVar12 = uVar12 + 1) {
            puVar9 = (undefined4 *)((int)puVar8 + iVar2 + 4);
            *DAT_00a98570 = puVar9;
            iVar2 = iVar2 + 0x2c;
            DAT_00a98570 = puVar9;
          }
          pBVar5 = (BAPCombinerSerial *)(puVar8 + 2);
          *DAT_00a98570 = 0;
        }
      }
      else {
        pBVar5 = (BAPCombinerSerial *)(DAT_00a9856c + 1);
        DAT_00a9856c = (undefined4 *)*DAT_00a9856c;
      }
    }
    else {
      pBVar5 = operator_new(0x28);
    }
    if (pBVar5 == (BAPCombinerSerial *)0x0) {
      std::string::string(asStack_340,"");
      std::string::string(asStack_334,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_340,0,asStack_334);
      std::operator<<(aoStack_a8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_334);
      std::string::~string(asStack_340);
    }
    else {
      BAPCombinerSerial::BAPCombinerSerial(pBVar5,*(int *)(this + 8));
    }
    (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,pBVar7);
    (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,this_00);
    *(BBPBailOut **)(pBVar5 + 4) = this;
  }
  return pBVar5;
}


