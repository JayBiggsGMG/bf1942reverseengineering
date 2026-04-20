/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::removeInterpreterEntry
 * Entry: 00725620
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::removeInterpreterEntry(int, dice::bf::ai::BotLodLevel,
   dice::bf::ai::BAPEntry*) */

void __thiscall
dice::bf::ai::AISettings::removeInterpreterEntry
          (AISettings *this,int param_1,undefined8 param_3,undefined8 param_4)

{
  preparePlanInterpreterPool(this);
  BAPInterpreter::removeEntry
            (*(BAPInterpreter **)(*(int *)(this + 0x44) + param_1 * 4),param_3,param_4);
  return;
}


