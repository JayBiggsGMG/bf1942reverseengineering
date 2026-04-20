// Original: allocate
// Cleaned: allocate
// Address: 0x0853A4F0


/* std::__simple_alloc<std::_List_node<std::_Rb_tree_iterator<std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*>, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const&, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const*> >, std::__default_alloc_template<true, 0>
   >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_List_node<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0xc);
  }
  return uVar1;
}

