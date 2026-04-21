/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandAddGroup
 * Entry: 003d42e4
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandAddGroup(std::string const&) */

void dice::bf::SoundScriptCommand::commandAddGroup(string *param_1)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_40,&local_34);
  iVar1 = std::string::compare((string *)&local_40,"Volume");
  if (iVar1 == 0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    ScriptUtil::trimLine((string *)&local_34,(string *)&local_28);
    (**(code **)(*m_scriptTemplate + 0x5c))(m_scriptTemplate,&local_28);
    std::string::~string((string *)&local_28);
  }
  std::string::~string((string *)&local_34);
  std::string::~string((string *)&local_40);
  return;
}


