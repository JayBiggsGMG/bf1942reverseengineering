// Original: getActiveBehaviourModifiers
// Cleaned: getActiveBehaviourModifiers
// Address: 0x084755D0


/* dice::bf::ai::AIConsole::getActiveBehaviourModifiers() */

string * dice::bf::ai::AIConsole::getActiveBehaviourModifiers(void)

{
  int iVar1;
  allocator *paVar2;
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_14c [4];
  allocator local_13c [304];
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar1 == -1) {
    paVar2 = (allocator *)local_14c;
  }
  else {
    local_14c[0] = *(int *)(in_stack_00000008 + 0x10);
    if (*(int *)(in_stack_00000008 + 0x1c) != local_14c[0]) {
      std::string::string(in_stack_00000004,(string *)(*(int *)(in_stack_00000008 + 0x1c) + 0x10));
      return in_stack_00000004;
    }
    paVar2 = local_13c;
  }
  std::string::string(in_stack_00000004,"",paVar2);
  return in_stack_00000004;
}

