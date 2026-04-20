// Original: clear
// Cleaned: clear
// Address: 0x08537FA0


/* std::_List_base<std::_Rb_tree_iterator<std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*>, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const&, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const*>,
   std::allocator<std::_Rb_tree_iterator<std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*>, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const&, std::pair<unsigned int const,
   dice::bf::ai::BotMain::PotentialObstacle*> const*> > >::clear() */

void __thiscall
std::
_List_base<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>,std::allocator<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>>
::clear(_List_base<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>,std::allocator<std::_Rb_tree_iterator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const&,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>const*>>>
        *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)this;
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      __default_alloc_template<true,0>::deallocate(piVar3,0xc);
      piVar2 = *(int **)this;
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

