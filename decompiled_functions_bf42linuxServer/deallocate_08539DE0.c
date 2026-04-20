// Original: deallocate
// Cleaned: deallocate
// Address: 0x08539DE0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}

