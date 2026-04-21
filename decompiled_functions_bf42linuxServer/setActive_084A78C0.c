// Original: setActive
// Cleaned: setActive
// Address: 0x084A78C0


/* dice::bf::ai::KitTemplateManager::setActive(std::string) */

void dice::bf::ai::KitTemplateManager::setActive(int param_1)

{
  undefined4 local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
  ::find((string *)local_1c);
  *(undefined4 *)(param_1 + 0x10) = local_1c[0];
  return;
}

