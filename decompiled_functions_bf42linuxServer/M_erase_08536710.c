// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08536710


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >, std::_Select1st<std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned
   int const, std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >*) */

void __regparm1
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(*(_Rb_tree_node **)((int)in_stack_00000008 + 0xc));
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    __default_alloc_template<true,0>::deallocate(in_stack_00000008,0x18);
    in_stack_00000008 = pvVar1;
  }
  return;
}

