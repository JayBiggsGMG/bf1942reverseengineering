/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandStop
 * Entry: 003d41f4
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandStop(std::string const&) */

void dice::bf::SoundScriptCommand::commandStop(string *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  ScriptUtil::trimLine(param_1,(string *)&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Immediate");
  if (iVar1 == 0) {
    (**(code **)(*m_scriptTemplate + 0x18))(m_scriptTemplate,0);
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"ImmediateReset");
    if (iVar1 == 0) {
      (**(code **)(*m_scriptTemplate + 0x18))(m_scriptTemplate,1);
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"FinishSample");
      if (iVar1 == 0) {
        (**(code **)(*m_scriptTemplate + 0x18))(m_scriptTemplate,2);
      }
    }
  }
  std::string::~string((string *)&local_20);
  return;
}


