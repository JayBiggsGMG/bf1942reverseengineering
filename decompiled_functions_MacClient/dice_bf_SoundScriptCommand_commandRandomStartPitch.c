/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandRandomStartPitch
 * Entry: 003d3d6c
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandRandomStartPitch(std::string const&) */

void dice::bf::SoundScriptCommand::commandRandomStartPitch(string *param_1)

{
  char *pcVar1;
  char *pcVar2;
  double dVar3;
  double dVar4;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = (char *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (char *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(param_1,&local_50,&local_38);
  __ZN4dice2bf10ScriptUtil13extractNumberERKSsRSsS5_(&local_38,&local_44,&local_2c);
  pcVar1 = local_3c;
  if (((ulonglong)(byte)local_44._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar1 = (char *)((int)&local_44 + 1);
  }
  pcVar2 = local_48;
  if (((ulonglong)(byte)local_50._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar2 = (char *)((int)&local_50 + 1);
  }
  dVar3 = _atof(pcVar1);
  dVar4 = (double)(float)dVar3;
  dVar3 = _atof(pcVar2);
  (**(code **)(*m_scriptTemplate + 0x30))((double)(float)dVar3,dVar4);
  std::string::~string((string *)&local_2c);
  std::string::~string((string *)&local_38);
  std::string::~string((string *)&local_44);
  std::string::~string((string *)&local_50);
  return;
}


