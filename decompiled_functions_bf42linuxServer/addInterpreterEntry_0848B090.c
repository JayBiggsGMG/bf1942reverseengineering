// Original: addInterpreterEntry
// Cleaned: addInterpreterEntry
// Address: 0x0848B090


/* dice::bf::ai::AISettings::addInterpreterEntry(int, dice::bf::ai::BotLodLevel,
   dice::bf::ai::BAPEntry*) */

void __thiscall
dice::bf::ai::AISettings::addInterpreterEntry
          (AISettings *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  preparePlanInterpreterPool(this);
  BAPInterpreter::addEntry
            (*(BAPInterpreter **)(*(int *)(this + 0x44) + param_1 * 4),param_3,param_4);
  return;
}

