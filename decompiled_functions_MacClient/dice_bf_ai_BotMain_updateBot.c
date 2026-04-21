/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateBot
 * Entry: 00703a5c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateBot() */

undefined8 __thiscall dice::bf::ai::BotMain::updateBot(BotMain *this)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  PlanInterpreter *pPVar8;
  BotBehaviour *pBVar9;
  char cVar12;
  int *piVar10;
  BotMemory *this_00;
  WPEmpty *this_01;
  Pos3 *pPVar11;
  longlong lVar13;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  uVar4 = (**(code **)(*(int *)this + 0xd0))();
  if (((uVar4 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar3;
  }
  if ((uVar4 == 0) || ((*(uint *)((int)uVar4 + 0x10) & 8) == 0)) {
    uVar5 = 0;
  }
  else {
    puVar6 = (undefined4 *)getBehaviourUrgencyGenerators(this);
    if (uVar4 == 0xffffffffffffffdc) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)((int)uVar4 + 0x30);
    }
    piVar10 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
    iVar7 = (**(code **)(*piVar10 + 0x98))(piVar10,3);
    uVar1 = *(undefined4 *)(*(int *)(iVar7 + 8) + 0x10);
    pPVar8 = (PlanInterpreter *)(**(code **)(*IAISettings::instance + 0x20))();
    setPlanInterpreter(this,pPVar8);
    lVar13 = 0;
    while( true ) {
      iVar7 = (**(code **)(*IAISettings::instance + 0xc))();
      if (iVar7 <= (int)lVar13) break;
      pBVar9 = (BotBehaviour *)
               (**(code **)(*IAISettings::instance + 0x18))(IAISettings::instance,uVar1,lVar13);
      if ((pBVar9 != (BotBehaviour *)0x0) &&
         (cVar12 = (**(code **)(*(int *)pBVar9 + 0x34))(pBVar9,uVar4), cVar12 == '\0')) {
        pBVar9 = (BotBehaviour *)0x0;
      }
      if (pBVar9 != (BotBehaviour *)0x0) {
        (**(code **)(*(int *)pBVar9 + 0x24))(pBVar9,this);
      }
      addBehaviour(this,pBVar9,(int)lVar13);
      *puVar6 = pBVar9;
      if ((pBVar9 != (BotBehaviour *)0x0) &&
         (piVar10 = *(int **)(pBVar9 + 0xc), piVar10 != (int *)0x0)) {
        (**(code **)(*piVar10 + 8))(piVar10,this);
      }
      puVar6 = puVar6 + 1;
      lVar13 = lVar13 + 1;
    }
    piVar10 = (int *)getSelector(this);
    (**(code **)(*piVar10 + 0x10))(piVar10,this);
    this_00 = (BotMemory *)(**(code **)(*(int *)this + 0xe4))(this);
    BotMemory::reset(this_00);
    uVar2 = *(uint *)(this + 0xa0);
    if (((uVar2 & 0xffff) == 0) ||
       (puVar6 = (undefined4 *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
       uVar2 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)*puVar6;
    }
    this_01 = operator_new(0x14);
    if (this_01 == (WPEmpty *)0x0) {
      std::string::string(asStack_e0,"");
      std::string::string(asStack_d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
      std::operator<<(aoStack_a8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_e0);
    }
    else {
      pPVar11 = (Pos3 *)(**(code **)(*piVar10 + 0x1c))(piVar10);
      WPEmpty::WPEmpty(this_01,pPVar11);
    }
    (**(code **)(*(int *)this + 0x44))(this,this_01);
    uVar5 = 1;
  }
  return uVar5;
}


