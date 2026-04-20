/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::addInterpreterEntry
 * Entry: 00725560
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::addInterpreterEntry(int, dice::bf::ai::BAPEntry*) */

void __thiscall
dice::bf::ai::AISettings::addInterpreterEntry(AISettings *this,int param_1,BAPEntry *param_2)

{
  preparePlanInterpreterPool(this);
  BAPInterpreter::addEntry(*(BAPInterpreter **)(*(int *)(this + 0x44) + param_1 * 4),param_2);
  return;
}


