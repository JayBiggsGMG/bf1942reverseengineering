/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandRelativePosition
 * Entry: 003d40b8
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandRelativePosition(std::string const&) */

void dice::bf::SoundScriptCommand::commandRelativePosition(string *param_1)

{
  char *pcVar1;
  double dVar2;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = (char *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(param_1,&local_40,&local_34);
  pcVar1 = local_38;
  if (((ulonglong)(byte)local_40._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar1 = (char *)((int)&local_40 + 1);
  }
  dVar2 = _atof(pcVar1);
  local_1c = (float)dVar2;
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(&local_34,&local_40,&local_28);
  pcVar1 = local_38;
  if (((ulonglong)(byte)local_40._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar1 = (char *)((int)&local_40 + 1);
  }
  dVar2 = _atof(pcVar1);
  local_18 = (float)dVar2;
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(&local_28,&local_40,&local_34);
  pcVar1 = local_38;
  if (((ulonglong)(byte)local_40._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar1 = (char *)((int)&local_40 + 1);
  }
  dVar2 = _atof(pcVar1);
  local_14 = (float)dVar2;
  (**(code **)(*m_scriptTemplate + 0x38))(m_scriptTemplate,local_1c,local_18,local_14);
  std::string::~string((string *)&local_28);
  std::string::~string((string *)&local_34);
  std::string::~string((string *)&local_40);
  return;
}


