// Original: allocate
// Cleaned: allocate
// Address: 0x08539DB0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >, std::__default_alloc_template<true, 0>
   >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x18);
  }
  return uVar1;
}

