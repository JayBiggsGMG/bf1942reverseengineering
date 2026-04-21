// Original: deallocate
// Cleaned: deallocate
// Address: 0x086137E0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >,
   std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x1c);
  return;
}

