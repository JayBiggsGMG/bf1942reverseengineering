/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addInterpreterEntry
 * Entry: 0070c3f8
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addInterpreterEntry(std::string, std::string) */

void __thiscall
dice::bf::ai::AIConsole::addInterpreterEntry(AIConsole *param_1,undefined8 param_2,string *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_3);
  uVar1 = getBAPEntryFromName(_param_1,asStack_20);
  std::string::~string(asStack_20);
  if (((uVar1 & 0xffffffff) != 0) &&
     (uVar2 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_2),
     (int)uVar2 != -1)) {
    (**(code **)(*IAISettingsModifier::instance + 0x18))(IAISettingsModifier::instance,uVar2,uVar1);
  }
  return;
}


