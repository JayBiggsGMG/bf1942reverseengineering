// Original: _M_copy
// Cleaned: M
// Address: 0x080608F0


/* std::_Rb_tree<std::string, std::string, std::_Identity<std::string >, std::less<std::string >,
   std::allocator<std::string > >::_M_copy(std::_Rb_tree_node<std::string >*,
   std::_Rb_tree_node<std::string >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
::_M_copy(_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
          *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  
  p_Var4 = (_Rb_tree_node *)
           __simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
           allocate(1);
  if ((string *)(p_Var4 + 0x10) != (string *)0x0) {
    string::string((string *)(p_Var4 + 0x10),(string *)(param_1 + 0x10));
  }
  *(undefined4 *)p_Var4 = *(undefined4 *)param_1;
  *(undefined4 *)(p_Var4 + 0xc) = 0;
  *(_Rb_tree_node **)(p_Var4 + 4) = param_2;
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(p_Var4 + 8) = 0;
  if (iVar1 != 0) {
    uVar6 = _M_copy(this,*(_Rb_tree_node **)(param_1 + 0xc),p_Var4);
    *(undefined4 *)(p_Var4 + 0xc) = uVar6;
  }
  p_Var3 = p_Var4;
  for (puVar2 = *(undefined4 **)(param_1 + 8); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    p_Var5 = (_Rb_tree_node *)
             __simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
             allocate(1);
    if ((string *)(p_Var5 + 0x10) != (string *)0x0) {
      string::string((string *)(p_Var5 + 0x10),(string *)(puVar2 + 4));
    }
    uVar6 = *puVar2;
    *(undefined4 *)(p_Var5 + 0xc) = 0;
    *(undefined4 *)p_Var5 = uVar6;
    *(_Rb_tree_node **)(p_Var5 + 4) = p_Var3;
    iVar1 = puVar2[3];
    *(undefined4 *)(p_Var5 + 8) = 0;
    *(_Rb_tree_node **)(p_Var3 + 8) = p_Var5;
    if (iVar1 != 0) {
      uVar6 = _M_copy(this,(_Rb_tree_node *)puVar2[3],p_Var5);
      *(undefined4 *)(p_Var5 + 0xc) = uVar6;
    }
    p_Var3 = p_Var5;
  }
  return p_Var4;
}

