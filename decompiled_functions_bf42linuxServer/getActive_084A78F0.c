// Original: getActive
// Cleaned: getActive
// Address: 0x084A78F0


/* dice::bf::ai::KitTemplateManager::getActive() */

string * dice::bf::ai::KitTemplateManager::getActive(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_2c [16];
  int local_1c;
  
  local_1c = *(int *)(in_stack_00000008 + 4);
  if (*(int *)(in_stack_00000008 + 0x10) == local_1c) {
    std::string::string(in_stack_00000004,"",local_2c);
  }
  else {
    std::string::string(in_stack_00000004,(string *)(*(int *)(in_stack_00000008 + 0x10) + 0x10));
  }
  return in_stack_00000004;
}

