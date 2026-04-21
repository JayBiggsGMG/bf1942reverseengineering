// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x084A7960


/* dice::bf::ai::KitTemplateManager::getTemplate(std::string) */

undefined4 dice::bf::ai::KitTemplateManager::getTemplate(int param_1)

{
  undefined4 uVar1;
  int local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
  ::find((string *)local_1c);
  uVar1 = 0;
  if (local_1c[0] != *(int *)(param_1 + 4)) {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x14);
  }
  return uVar1;
}

