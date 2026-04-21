// Original: listPrerequisites
// Cleaned: listPrerequisites
// Address: 0x0851FE30


/* dice::bf::ai::StrategyManager::listPrerequisites() */

string * dice::bf::ai::StrategyManager::listPrerequisites(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  local_2c[0] = *(int *)(*(int *)(in_stack_00000008 + 0x24) + 8);
  if (local_2c[0] != *(int *)(in_stack_00000008 + 0x24)) {
    do {
      std::string::append(in_stack_00000004);
      strlen("\n");
      std::string::append((char *)in_stack_00000004,0x866489b);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(in_stack_00000008 + 0x24));
  }
  return in_stack_00000004;
}

