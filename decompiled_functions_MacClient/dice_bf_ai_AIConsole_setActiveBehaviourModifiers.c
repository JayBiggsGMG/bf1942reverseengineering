/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setActiveBehaviourModifiers
 * Entry: 0070d8f4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setActiveBehaviourModifiers(std::string) */

void dice::bf::ai::AIConsole::setActiveBehaviourModifiers(int param_1)

{
  int iVar1;
  int local_20 [8];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar1 != -1) {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)local_20);
    if (local_20[0] != param_1 + 0x14) {
      *(int *)(param_1 + 0x1c) = local_20[0];
    }
  }
  return;
}


