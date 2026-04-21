// Original: enableBotScriptDebugger
// Cleaned: enableBotScriptDebugger
// Address: 0x08535820


/* dice::bf::ai::BotMain::enableBotScriptDebugger(bool) */

void __thiscall dice::bf::ai::BotMain::enableBotScriptDebugger(BotMain *this,bool param_1)

{
  int *piVar1;
  BAPDebugger *this_00;
  undefined4 extraout_EDX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (param_1) {
    if (*(int *)(this + 0xc) == 0) {
      this_00 = operator_new(0x24);
      BAPDebugger::BAPDebugger(this_00);
      if (this_00 == (BAPDebugger *)0x0) {
        uVar4 = extraout_EDX;
        std::string::string(local_11c,"",local_12c);
        paVar3 = local_14c;
        puVar2 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar3);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,uVar4);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_11c);
      }
      *(BAPDebugger **)(this + 0xc) = this_00;
    }
  }
  else {
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0xc) = 0;
  }
  return;
}

