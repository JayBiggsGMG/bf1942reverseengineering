// Original: _M_erase
// Cleaned: M::erase
// Address: 0x086491C0


/* std::_Rb_tree<dice::bf::ai::AIStrategicObject*, std::pair<dice::bf::ai::AIStrategicObject* const,
   float>, std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject* const, float> >,
   std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const, float> >
   >::_M_erase(std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject* const, float> >*) */

void __thiscall
std::
_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
::_M_erase(_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x18);
    param_1 = p_Var1;
  }
  return;
}

