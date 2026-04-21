/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandRandomPlay
 * Entry: 003d401c
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandRandomPlay(std::string const&) */

void dice::bf::SoundScriptCommand::commandRandomPlay(string *param_1)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *pcVar2;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = (char *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(param_1,&local_30,&local_24);
  pcVar2 = local_28;
  if (((ulonglong)(byte)local_30._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar2 = (char *)((int)&local_30 + 1);
  }
  iVar1 = _atoi(pcVar2);
  (**(code **)(*m_scriptTemplate + 0x34))(m_scriptTemplate,iVar1);
  std::string::~string((string *)&local_24);
  std::string::~string((string *)&local_30);
  return;
}


