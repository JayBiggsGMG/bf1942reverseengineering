// Original: removeInterpreterEntry
// Cleaned: removeInterpreterEntry
// Address: 0x08474730


/* dice::bf::ai::AIConsole::removeInterpreterEntry(std::string, std::string,
   dice::bf::ai::BotLodLevel) */

void __thiscall
dice::bf::ai::AIConsole::removeInterpreterEntry
          (AIConsole *this,undefined4 param_2,string *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_3);
  iVar2 = getBAPEntryFromName(this,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    local_1c[0] = extraout_EDX;
  }
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*IAISettings::instance + 0x54))
                      (IAISettings::instance,param_2,local_1c[0],local_1c[0]);
    if (iVar3 != -1) {
      (**(code **)(*IAISettingsModifier::instance + 0x20))
                (IAISettingsModifier::instance,iVar3,param_4,iVar2);
    }
  }
  return;
}

