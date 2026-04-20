// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08392AD0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> >, std::_Select1st<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> > >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
           *this,_Rb_tree_node *param_1)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *unaff_EDI;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    p_Var3 = *(_Rb_tree_node **)(param_1 + 0xc);
    p_Var4 = unaff_EDI;
    _M_erase(this,p_Var3);
    piVar1 = *(int **)(param_1 + 0x14);
    p_Var2 = *(_Rb_tree_node **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1,p_Var3,unaff_EDI,p_Var4);
    }
    string::~string((string *)(param_1 + 0x10));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var2;
    unaff_EDI = p_Var2;
  }
  return;
}

