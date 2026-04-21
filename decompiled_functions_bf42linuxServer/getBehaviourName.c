// Original: getBehaviourName
// Cleaned: getBehaviourName
// Address: 0x08499920


/* dice::bf::ai::BotBehaviourManager::getBehaviourName(int) */

int dice::bf::ai::BotBehaviourManager::getBehaviourName(int param_1)

{
  int in_stack_00000008;
  uint in_stack_0000000c;
  allocator local_14c [324];
  
  if (in_stack_0000000c <
      (uint)(*(int *)(in_stack_00000008 + 0x2c) - *(int *)(in_stack_00000008 + 0x28) >> 2)) {
    std::string::string((string *)param_1,
                        (string *)(*(int *)(in_stack_00000008 + 0x28) + in_stack_0000000c * 4));
  }
  else {
    std::string::string((string *)param_1,"",local_14c);
  }
  return param_1;
}

