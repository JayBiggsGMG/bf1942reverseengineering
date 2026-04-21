/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCtrlDest::execute
 * Entry: 003d468c
 * Naming: semantic
 */


/* dice::bf::SoundScriptCtrlDest::execute(std::string, std::string const&,
   dice::bf::ISoundPatchTemplate*) */

void dice::bf::SoundScriptCtrlDest::execute(string *param_1,undefined8 param_2,int *param_3)

{
  undefined4 local_20;
  string asStack_1c [28];
  
  if (param_3 != (int *)0x0) {
    if (m_stringToCommand == 0) {
      buildTranslationMap();
    }
    std::string::string(asStack_1c,param_1);
    ScriptUtil::translate(asStack_1c,&local_20,m_stringToCommand);
    std::string::~string(asStack_1c);
    (**(code **)(*param_3 + 0x48))(param_3,local_20,param_2);
  }
  return;
}


