// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x084914E0


/* dice::bf::ai::AITemplateManager::getTemplate(std::string) */

undefined4 dice::bf::ai::AITemplateManager::getTemplate(int param_1)

{
  undefined4 uVar1;
  int local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>>
  ::find((string *)local_1c);
  uVar1 = 0;
  if (local_1c[0] != *(int *)(param_1 + 4)) {
    uVar1 = *(undefined4 *)(*(int *)(local_1c[0] + 0x14) + 4);
  }
  return uVar1;
}

