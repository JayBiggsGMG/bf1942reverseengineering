/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandControlDestination
 * Entry: 003d3f04
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandControlDestination(std::string const&) */

void dice::bf::SoundScriptCommand::commandControlDestination(string *param_1)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  string asStack_28 [40];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_40,&local_34);
  std::string::string(asStack_28,(string *)&local_40);
  SoundScriptCtrlDest::execute(asStack_28,&local_34,m_scriptTemplate);
  std::string::~string(asStack_28);
  std::string::~string((string *)&local_34);
  std::string::~string((string *)&local_40);
  return;
}


