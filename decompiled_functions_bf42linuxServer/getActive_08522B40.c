// Original: getActive
// Cleaned: getActive
// Address: 0x08522B40


/* dice::bf::ai::WeaponTemplateManager::getActive() const */

string * dice::bf::ai::WeaponTemplateManager::getActive(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_1c [20];
  
  if (*(string **)(in_stack_00000008 + 0x10) == (string *)0x0) {
    std::string::string(in_stack_00000004,"",local_1c);
  }
  else {
    std::string::string(in_stack_00000004,*(string **)(in_stack_00000008 + 0x10));
  }
  return in_stack_00000004;
}

