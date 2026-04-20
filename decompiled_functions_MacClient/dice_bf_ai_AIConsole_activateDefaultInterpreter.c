/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::activateDefaultInterpreter
 * Entry: 0070c64c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::activateDefaultInterpreter(std::string, dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

void __thiscall
dice::bf::ai::AIConsole::activateDefaultInterpreter
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*IAISettings::instance + 0x54))();
  if ((int)uVar1 != -1) {
    (**(code **)(*IAISettingsModifier::instance + 0x24))
              (IAISettingsModifier::instance,uVar1,param_3,param_4);
  }
  return;
}


