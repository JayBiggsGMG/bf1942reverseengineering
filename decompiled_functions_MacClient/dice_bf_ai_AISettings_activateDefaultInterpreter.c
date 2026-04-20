/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::activateDefaultInterpreter
 * Entry: 00725688
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::activateDefaultInterpreter(int, dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

void __thiscall
dice::bf::ai::AISettings::activateDefaultInterpreter
          (AISettings *this,int param_1,undefined8 param_3,undefined8 param_4)

{
  preparePlanInterpreterPool(this);
  BAPInterpreter::activateEntry
            (*(BAPInterpreter **)(*(int *)(this + 0x44) + param_1 * 4),param_3,param_4);
  return;
}


