// Original: setActive
// Cleaned: setActive
// Address: 0x08522AF0


/* dice::bf::ai::WeaponTemplateManager::setActive(std::string) */

void dice::bf::ai::WeaponTemplateManager::setActive(int param_1)

{
  int local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
  ::find((string *)local_1c);
  if (local_1c[0] == *(int *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_1c[0] + 0x14);
  }
  return;
}

