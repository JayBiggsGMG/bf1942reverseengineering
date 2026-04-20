// Original: updateBot
// Cleaned: updateBot
// Address: 0x08533B60


/* dice::bf::ai::BotMain::updateBot() */

undefined4 __thiscall dice::bf::ai::BotMain::updateBot(BotMain *this)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  BotBehaviour *pBVar5;
  int *piVar6;
  uint uVar7;
  BotMemory *this_00;
  WPEmpty *this_01;
  Pos3 *pPVar8;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar9;
  BotBehaviour *pBVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  allocator *paVar14;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar6 = informationManager;
  uVar2 = (**(code **)(*(int *)this + 0xd0))(this);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar11 = *piVar6 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar2 >> 0x10)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar11 + -8);
  }
  if ((iVar11 == 0) || ((*(uint *)(iVar11 + 0x10) >> 3 & 1) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar2 = getBehaviourUrgencyGenerators(this);
    iVar4 = 0;
    if (iVar11 != -0x24) {
      iVar4 = *(int *)(iVar11 + 0x30);
    }
    pBVar10 = *(BotBehaviour **)(*(int *)(iVar4 + 4) + 0x20);
    uVar13 = extraout_ECX;
    uVar7 = extraout_ECX;
    iVar4 = (**(code **)(*(int *)pBVar10 + 0x98))(pBVar10,3,extraout_ECX,extraout_ECX);
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x10);
    uVar9 = 0;
    pBVar5 = (BotBehaviour *)
             (**(code **)(*IAISettings::instance + 0x20))(IAISettings::instance,uVar3);
    setPlanInterpreter(this,(PlanInterpreter *)pBVar5);
    while( true ) {
      iVar4 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance,pBVar5,uVar13,uVar7)
      ;
      if (iVar4 <= (int)uVar9) break;
      piVar6 = (int *)(**(code **)(*IAISettings::instance + 0x18))
                                (IAISettings::instance,uVar3,uVar9,pBVar10);
      uVar7 = 0;
      pBVar10 = (BotBehaviour *)0x0;
      if (piVar6 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar6 + 0x34))(piVar6,iVar11,piVar6,piVar6);
        uVar7 = (cVar1 == '\0') - 1;
        pBVar10 = (BotBehaviour *)((uint)piVar6 & uVar7);
        if (pBVar10 != (BotBehaviour *)0x0) {
          uVar7 = (**(code **)(*(int *)pBVar10 + 0x24))
                            (pBVar10,this,extraout_ECX_00,extraout_ECX_00);
        }
      }
      pBVar5 = pBVar10;
      uVar13 = uVar9;
      addBehaviour(this,pBVar10,uVar9);
      *(BotBehaviour **)(uVar2 + uVar9 * 4) = pBVar10;
      if ((pBVar10 != (BotBehaviour *)0x0) &&
         (piVar6 = *(int **)(pBVar10 + 0xc), piVar6 != (int *)0x0)) {
        pBVar5 = (BotBehaviour *)this;
        uVar13 = uVar2;
        uVar7 = uVar2;
        (**(code **)(*piVar6 + 8))(piVar6);
        pBVar10 = (BotBehaviour *)this;
      }
      uVar9 = uVar9 + 1;
    }
    piVar6 = (int *)getSelector(this);
    (**(code **)(*piVar6 + 0x10))(piVar6,this);
    this_00 = (BotMemory *)(**(code **)(*(int *)this + 0xe4))(this);
    BotMemory::reset(this_00);
    uVar2 = *(uint *)(this + 0x90) & 0xffff;
    if ((uVar2 == 0) ||
       (iVar11 = *informationManager + uVar2 * 8,
       (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar11 + -8);
    }
    this_01 = operator_new(0x14);
    pPVar8 = (Pos3 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    uVar3 = WPEmpty::WPEmpty(this_01,pPVar8);
    if (this_01 == (WPEmpty *)0x0) {
      uVar3 = extraout_ECX_01;
      std::string::string(local_15c,"",local_14c);
      paVar14 = local_12c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar14);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar12,paVar14,uVar3);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar3 = std::string::~string(local_15c);
    }
    (**(code **)(*(int *)this + 0x44))(this,this_01,uVar3,uVar3);
    uVar3 = 1;
  }
  return uVar3;
}

