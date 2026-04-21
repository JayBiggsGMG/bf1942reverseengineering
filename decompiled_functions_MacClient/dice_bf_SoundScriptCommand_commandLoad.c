/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::commandLoad
 * Entry: 003d3c34
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::commandLoad(std::string const&) */

void dice::bf::SoundScriptCommand::commandLoad(string *param_1)

{
  int iVar1;
  __tree_node_base *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ScriptUtil::trimLine(param_1,(string *)&local_1c);
  iVar1 = SoundScriptParser::getRunTimeDirectory();
  local_20 = *(__tree_node_base **)(iVar1 + 8);
  while (local_20 != (__tree_node_base *)(iVar1 + 4U)) {
    __ZN4dice2bf10ScriptUtil7replaceERSsRKSsS5_
              (&local_1c,ZEXT48(local_20) + 0xc,ZEXT48(local_20) + 0x18);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
  }
  (**(code **)(*m_scriptTemplate + 8))(m_scriptTemplate,&local_1c);
  std::string::~string((string *)&local_1c);
  return;
}


