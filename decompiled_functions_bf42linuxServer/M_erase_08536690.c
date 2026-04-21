// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08536690


/* std::_Rb_tree<float, std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*>,
   std::_Select1st<std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*> >,
   std::less<float>, std::allocator<std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*> > >::_M_erase(std::_Rb_tree_node<std::pair<float
   const, dice::bf::ai::BotMain::VisionMemoryObject*> >*) */

void __thiscall
std::
_Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
::_M_erase(_Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x18);
    param_1 = p_Var1;
  }
  return;
}

