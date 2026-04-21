// Original: _M_erase
// Cleaned: M::erase
// Address: 0x084A3F40


/* std::_Rb_tree<dice::bf::ai::IAIObject*, std::pair<dice::bf::ai::IAIObject* const, unsigned int>,
   std::_Select1st<std::pair<dice::bf::ai::IAIObject* const, unsigned int> >,
   std::less<dice::bf::ai::IAIObject*>, std::allocator<std::pair<dice::bf::ai::IAIObject* const,
   unsigned int> > >::_M_erase(std::_Rb_tree_node<std::pair<dice::bf::ai::IAIObject* const, unsigned
   int> >*) */

void __regparm1
std::
_Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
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

