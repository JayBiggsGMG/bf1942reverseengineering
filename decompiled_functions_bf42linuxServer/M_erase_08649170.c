// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08649170


/* std::_Rb_tree<dice::bf::ai::AIStrategicObject*, std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >,
   std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >::_M_erase(std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >*) */

void __regparm1
std::
_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    ~_List_base((_List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                 *)(in_stack_00000008 + 0x14));
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::__default_alloc_template<true,0>>
    ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}

