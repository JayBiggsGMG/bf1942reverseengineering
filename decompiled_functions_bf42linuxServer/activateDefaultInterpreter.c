// Original: activateDefaultInterpreter
// Cleaned: activateDefaultInterpreter
// Address: 0x084747C0


/* dice::bf::ai::AIConsole::activateDefaultInterpreter(std::string, dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

void __thiscall
dice::bf::ai::AIConsole::activateDefaultInterpreter
          (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_2);
  if (iVar1 != -1) {
    (**(code **)(*IAISettingsModifier::instance + 0x24))
              (IAISettingsModifier::instance,iVar1,param_3,param_4);
  }
  return;
}

