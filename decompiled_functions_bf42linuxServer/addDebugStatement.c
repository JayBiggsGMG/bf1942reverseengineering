// Original: addDebugStatement
// Cleaned: addDebugStatement
// Address: 0x08612E40


/* dice::bf::ai::BAPDebugger::addDebugStatement(dice::bf::ai::BotScriptDebugger::DebugLevel,
   dice::bf::ai::BAPStatement*, dice::bf::ai::BotScriptDebugger::DebugPlace, int) */

void __thiscall
dice::bf::ai::BAPDebugger::addDebugStatement
          (BAPDebugger *this,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  BAPDebugger *pBVar1;
  
  if (param_4 == 0) {
    pBVar1 = this + 4;
  }
  else {
    if (param_4 != 1) {
      return;
    }
    pBVar1 = this + 0x10;
  }
  internalAddStatement(this,param_2,param_3,param_5,pBVar1);
  return;
}

