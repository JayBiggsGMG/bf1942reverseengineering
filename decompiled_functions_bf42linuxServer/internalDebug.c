// Original: internalDebug
// Cleaned: internalDebug
// Address: 0x086130C0


/* dice::bf::ai::BAPDebugger::internalDebug(dice::bf::ai::BotScriptDebugger::DebugLevel,
   dice::bf::ai::BotScript*, int, std::map<dice::bf::ai::BAPStatement*,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int>,
   std::less<dice::bf::ai::BAPStatement*>, std::allocator<std::pair<dice::bf::ai::BAPStatement*
   const, std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > > >&) */

void __thiscall
dice::bf::ai::BAPDebugger::internalDebug
          (BAPDebugger *this,int param_2,int *param_3,int param_4,int *param_5)

{
  int *piVar1;
  BAPStatement *pBVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  int local_17c [4];
  allocator local_16c [16];
  int local_15c [4];
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  BAPStatement *local_4c [4];
  undefined1 *local_3c [4];
  BAPStatement *local_2c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  std::
  _Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
  ::find(local_4c);
  local_2c = local_4c[0];
  pBVar2 = (BAPStatement *)*param_5;
  if ((local_4c[0] != pBVar2) &&
     ((*(int *)(local_4c[0] + 0x18) == -1 || (*(int *)(local_4c[0] + 0x18) == param_4)))) {
    iVar3 = *(int *)(local_4c[0] + 0x14);
    if (param_2 < *(int *)(local_4c[0] + 0x14)) {
      iVar3 = param_2;
    }
    if (*(int *)(this + 0x20) < iVar3) {
      iVar3 = *(int *)(this + 0x20);
    }
    local_4c[0] = pBVar2;
    (**(code **)(*param_3 + 0x18))(param_3,iVar3,(string *)local_3c,extraout_ECX);
    pBVar2 = local_4c[0];
    if (((iVar3 != 1) && (1 < iVar3)) && (iVar3 == 2)) {
      uVar6 = extraout_EDX;
      std::string::string((string *)local_17c,"",local_16c);
      paVar5 = local_14c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar5);
      ref2::Debug::Debug(local_13c,4,(string *)local_15c,0,local_17c,puVar4,paVar5,uVar6);
      std::operator<<(local_12c,(string *)local_3c);
      ref2::Debug::~Debug(local_13c);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      goto joined_r0x08613135;
    }
  }
  local_4c[0] = pBVar2;
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
joined_r0x08613135:
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return;
}

