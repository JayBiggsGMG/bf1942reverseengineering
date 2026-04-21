// Original: insert_equal
// Cleaned: insert::equal
// Address: 0x085372B0


/* std::_Rb_tree<float, std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*>,
   std::_Select1st<std::pair<float const, dice::bf::ai::BotMain::VisionMemoryObject*> >,
   std::less<float>, std::allocator<std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*> > >::insert_equal(std::pair<float const,
   dice::bf::ai::BotMain::VisionMemoryObject*> const&) */

pair * std::
       _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
       ::insert_equal(pair *param_1)

{
  int iVar1;
  _Rb_tree_node_base *in_stack_00000008;
  float *in_stack_0000000c;
  
  iVar1 = *(int *)(*(int *)in_stack_00000008 + 4);
  if (iVar1 != 0) {
    do {
      if (*(float *)(iVar1 + 0x10) <= *in_stack_0000000c) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar1 = *(int *)(iVar1 + 8);
      }
    } while (iVar1 != 0);
  }
  _M_insert((_Rb_tree_node_base *)param_1,in_stack_00000008,(pair *)0x0);
  return param_1;
}

