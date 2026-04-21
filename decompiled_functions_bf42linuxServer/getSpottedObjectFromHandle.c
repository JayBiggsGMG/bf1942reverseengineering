// Original: getSpottedObjectFromHandle
// Cleaned: getSpottedObjectFromHandle
// Address: 0x0852CBA0


/* dice::bf::ai::BotMain::getSpottedObjectFromHandle(unsigned int) */

undefined4 dice::bf::ai::BotMain::getSpottedObjectFromHandle(uint param_1)

{
  undefined4 uVar1;
  uint local_1c [5];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
  ::find(local_1c);
  if (local_1c[0] == *(uint *)(param_1 + 0xb0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(*(int *)(local_1c[0] + 0x14) + 0x14);
  }
  return uVar1;
}

