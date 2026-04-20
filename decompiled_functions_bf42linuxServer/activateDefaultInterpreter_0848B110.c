// Original: activateDefaultInterpreter
// Cleaned: activateDefaultInterpreter
// Address: 0x0848B110


/* dice::bf::ai::AISettings::activateDefaultInterpreter(int, dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

void __thiscall
dice::bf::ai::AISettings::activateDefaultInterpreter
          (AISettings *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  preparePlanInterpreterPool(this);
  uVar1 = *(undefined4 *)(*(int *)(this + 0x44) + param_1 * 4);
  BAPInterpreter::activateEntry(uVar1,uVar1,param_3,param_4);
  return;
}

