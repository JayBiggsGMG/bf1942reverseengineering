// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x08538C80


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
   dice::bf::ai::Bot::SoundEmittingObject*>*> > > >::upper_bound(unsigned int const&) */

uint * std::
       _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
       ::upper_bound(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *in_stack_00000008;
  uint *in_stack_0000000c;
  
  uVar1 = *in_stack_00000008;
  if (*(uint *)(uVar1 + 4) != 0) {
    uVar2 = *(uint *)(uVar1 + 4);
    do {
      if (*in_stack_0000000c < *(uint *)(uVar2 + 0x10)) {
        uVar3 = *(uint *)(uVar2 + 8);
        uVar1 = uVar2;
      }
      else {
        uVar3 = *(uint *)(uVar2 + 0xc);
      }
      uVar2 = uVar3;
    } while (uVar3 != 0);
  }
  *param_1 = uVar1;
  return param_1;
}

