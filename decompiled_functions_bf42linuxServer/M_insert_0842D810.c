// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0842D810


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::io::FlatArchive::File>,
   std::_Select1st<std::pair<std::string const, dice::ref2::io::FlatArchive::File> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::io::FlatArchive::File> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<std::string const, dice::ref2::io::FlatArchive::File> const&)
    */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  char *__s2;
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int in_stack_00000010;
  string *in_stack_00000014;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_0842d831:
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x2c);
    if ((string *)(p_Var1 + 0x10) != (string *)0x0) {
      string::string((string *)(p_Var1 + 0x10),in_stack_00000014);
      *(undefined4 *)(p_Var1 + 0x14) = *(undefined4 *)(in_stack_00000014 + 4);
      *(undefined4 *)(p_Var1 + 0x18) = *(undefined4 *)(in_stack_00000014 + 8);
      *(undefined4 *)(p_Var1 + 0x1c) = *(undefined4 *)(in_stack_00000014 + 0xc);
      *(undefined4 *)(p_Var1 + 0x20) = *(undefined4 *)(in_stack_00000014 + 0x10);
      *(undefined4 *)(p_Var1 + 0x24) = *(undefined4 *)(in_stack_00000014 + 0x14);
      *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(in_stack_00000014 + 0x18);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != iVar2) {
      if (in_stack_00000010 == *(int *)(iVar2 + 8)) {
        *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
      }
      goto LAB_0842d891;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar2 = *(int *)param_2;
  }
  else {
    *(undefined1 *)
     (*(int *)(in_stack_00000010 + 0x10) + *(int *)(*(int *)(in_stack_00000010 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    __s2 = *(char **)(in_stack_00000010 + 0x10);
    *(undefined1 *)(*(int *)in_stack_00000014 + *(int *)(*(int *)in_stack_00000014 + -0xc)) =
         string::_Rep::_S_terminal;
    iVar2 = strcasecmp(*(char **)in_stack_00000014,__s2);
    if (iVar2 < 0) goto LAB_0842d831;
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x2c);
    if ((string *)(p_Var1 + 0x10) != (string *)0x0) {
      string::string((string *)(p_Var1 + 0x10),in_stack_00000014);
      *(undefined4 *)(p_Var1 + 0x14) = *(undefined4 *)(in_stack_00000014 + 4);
      *(undefined4 *)(p_Var1 + 0x18) = *(undefined4 *)(in_stack_00000014 + 8);
      *(undefined4 *)(p_Var1 + 0x1c) = *(undefined4 *)(in_stack_00000014 + 0xc);
      *(undefined4 *)(p_Var1 + 0x20) = *(undefined4 *)(in_stack_00000014 + 0x10);
      *(undefined4 *)(p_Var1 + 0x24) = *(undefined4 *)(in_stack_00000014 + 0x14);
      *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(in_stack_00000014 + 0x18);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar2 + 0xc)) goto LAB_0842d891;
  }
  *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
LAB_0842d891:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

