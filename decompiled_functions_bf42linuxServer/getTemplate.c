// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x081B0350


/* dice::ref2::world::BundleTemplate::getTemplate(int) const */

int dice::ref2::world::BundleTemplate::getTemplate(int param_1)

{
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if ((-1 < (int)in_stack_0000000c) &&
     (in_stack_0000000c <
      (uint)(*(int *)(in_stack_00000008 + 0x144) - *(int *)(in_stack_00000008 + 0x140) >> 2))) {
    std::string::string((string *)param_1,
                        *(string **)(*(int *)(in_stack_00000008 + 0x140) + in_stack_0000000c * 4));
    return param_1;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)param_1 = &DAT_0871273c;
  return param_1;
}

