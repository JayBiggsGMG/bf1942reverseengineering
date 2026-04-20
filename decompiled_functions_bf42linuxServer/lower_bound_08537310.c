// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08537310


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::_Rb_tree_iterator<std::pair<float
   const, dice::bf::ai::BotMain::VisionMemoryObject*>, std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>&, std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>*> >, std::_Select1st<std::pair<unsigned int const,
   std::_Rb_tree_iterator<std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*>,
   std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*>&, std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>*> > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, std::_Rb_tree_iterator<std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>, std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>&, std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*>*> > > >::lower_bound(unsigned int const&) */

uint * std::
       _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
       ::lower_bound(uint *param_1)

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
      if (*(uint *)(uVar2 + 0x10) < *in_stack_0000000c) {
        uVar3 = *(uint *)(uVar2 + 0xc);
      }
      else {
        uVar3 = *(uint *)(uVar2 + 8);
        uVar1 = uVar2;
      }
      uVar2 = uVar3;
    } while (uVar3 != 0);
  }
  *param_1 = uVar1;
  return param_1;
}

