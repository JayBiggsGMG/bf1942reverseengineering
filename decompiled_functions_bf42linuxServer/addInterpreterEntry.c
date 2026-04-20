// Original: addInterpreterEntry
// Cleaned: addInterpreterEntry
// Address: 0x08474610


/* dice::bf::ai::AIConsole::addInterpreterEntry(std::string, std::string) */

void __thiscall
dice::bf::ai::AIConsole::addInterpreterEntry(AIConsole *this,undefined4 param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_2c [16];
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_3);
  iVar3 = getBAPEntryFromName(this,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*IAISettings::instance + 0x54))
                      (IAISettings::instance,param_2,local_2c,local_2c);
    if ((int)uVar4 != -1) {
      (**(code **)(*IAISettingsModifier::instance + 0x18))
                (IAISettingsModifier::instance,(int)uVar4,iVar3,(int)((ulonglong)uVar4 >> 0x20));
    }
  }
  return;
}

