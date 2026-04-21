/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::enableBotScriptDebugger
 * Entry: 00705644
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::enableBotScriptDebugger(__bool8) */

void __thiscall dice::bf::ai::BotMain::enableBotScriptDebugger(BotMain *this,char param_2)

{
  BAPDebugger *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_2 == '\0') {
    if (*(int **)(this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xc) + 4))();
    }
    *(undefined4 *)(this + 0xc) = 0;
  }
  else if (*(int *)(this + 0xc) == 0) {
    this_00 = operator_new(0x2c);
    if (this_00 == (BAPDebugger *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    else {
      BAPDebugger::BAPDebugger(this_00);
    }
    *(BAPDebugger **)(this + 0xc) = this_00;
  }
  return;
}


