// Original: setAsFree
// Cleaned: setAsFree
// Address: 0x0863EBC0


/* dice::bf::ai::SAI::BotInfo::setAsFree(dice::bf::ai::SAI*) */

void dice::bf::ai::SAI::BotInfo::setAsFree(SAI *param_1)

{
  int local_1c [5];
  
  (**(code **)(**(int **)param_1 + 0xe0))(*(int **)param_1);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            (local_1c);
  return;
}

