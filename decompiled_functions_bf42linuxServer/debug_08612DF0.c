// Original: debug
// Cleaned: debug
// Address: 0x08612DF0


/* dice::bf::ai::BAPDebugger::debug(dice::bf::ai::BotScriptDebugger::DebugLevel,
   dice::bf::ai::BotScript*, dice::bf::ai::BotScriptDebugger::DebugPlace, int) */

void __thiscall
dice::bf::ai::BAPDebugger::debug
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
  internalDebug(this,param_2,param_3,param_5,pBVar1);
  return;
}

