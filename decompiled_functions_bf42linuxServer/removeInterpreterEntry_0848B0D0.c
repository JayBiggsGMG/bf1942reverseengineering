// Original: removeInterpreterEntry
// Cleaned: removeInterpreterEntry
// Address: 0x0848B0D0


/* dice::bf::ai::AISettings::removeInterpreterEntry(int, dice::bf::ai::BotLodLevel,
   dice::bf::ai::BAPEntry*) */

void __thiscall
dice::bf::ai::AISettings::removeInterpreterEntry
          (AISettings *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  preparePlanInterpreterPool(this);
  BAPInterpreter::removeEntry
            (*(BAPInterpreter **)(*(int *)(this + 0x44) + param_1 * 4),param_3,param_4);
  return;
}

