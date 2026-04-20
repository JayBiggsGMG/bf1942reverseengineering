// Original: getActive
// Cleaned: getActive
// Address: 0x08493140


/* dice::bf::ai::AITemplatePlugInManager::getActive() const */

string * dice::bf::ai::AITemplatePlugInManager::getActive(void)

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

