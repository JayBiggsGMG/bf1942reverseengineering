// Original: setActiveBehaviourModifiers
// Cleaned: setActiveBehaviourModifiers
// Address: 0x08475570


/* dice::bf::ai::AIConsole::setActiveBehaviourModifiers(std::string) */

void dice::bf::ai::AIConsole::setActiveBehaviourModifiers(int param_1)

{
  int iVar1;
  int local_14c [81];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar1 != -1) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::find((string *)local_14c);
    if (local_14c[0] != *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x1c) = local_14c[0];
    }
  }
  return;
}

