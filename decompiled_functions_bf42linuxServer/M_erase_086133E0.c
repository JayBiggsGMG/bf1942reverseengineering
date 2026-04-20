// Original: _M_erase
// Cleaned: M::erase
// Address: 0x086133E0


/* std::_Rb_tree<dice::bf::ai::BAPStatement*, std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> >,
   std::_Select1st<std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >,
   std::less<dice::bf::ai::BAPStatement*>, std::allocator<std::pair<dice::bf::ai::BAPStatement*
   const, std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >*) */

void __thiscall
std::
_Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
::_M_erase(_Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x1c);
    param_1 = p_Var1;
  }
  return;
}

