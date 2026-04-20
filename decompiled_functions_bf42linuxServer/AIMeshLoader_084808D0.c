// Original: ~AIMeshLoader
// Cleaned: AIMeshLoader
// Address: 0x084808D0


/* dice::bf::ai::AIMeshLoader::~AIMeshLoader() */

void __thiscall dice::bf::ai::AIMeshLoader::~AIMeshLoader(AIMeshLoader *this)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *local_2c [7];
  
  *(undefined ***)this = &PTR__AIMeshLoader_086fcad8;
  local_2c[0] = *(_Rb_tree_node **)(*(int *)(this + 4) + 8);
  p_Var2 = *(_Rb_tree_node **)(this + 4);
  if (local_2c[0] != p_Var2) {
    do {
      piVar1 = *(int **)(local_2c[0] + 0x14);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1);
        operator_delete(*(void **)(local_2c[0] + 0x14));
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      p_Var2 = *(_Rb_tree_node **)(this + 4);
    } while (local_2c[0] != p_Var2);
  }
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::geom::IGeometry*>,std::_Select1st<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>>
    ::_M_erase(*(_Rb_tree_node **)(p_Var2 + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
    p_Var2 = *(_Rb_tree_node **)(this + 4);
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>,std::__default_alloc_template<true,0>>
  ::deallocate(p_Var2,1);
  IAIMeshLoader::~IAIMeshLoader((IAIMeshLoader *)this);
  operator_delete(this);
  return;
}

