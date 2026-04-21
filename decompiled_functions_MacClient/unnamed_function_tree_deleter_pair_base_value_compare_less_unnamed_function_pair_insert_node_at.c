/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>::insert_node_at
 * Entry: 007eb2e0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned long const, unsigned long>,
   std::__base_value_compare<unsigned long, unsigned long, std::less<unsigned long> >,
   std::allocator<std::pair<unsigned long const, unsigned long> >
   >::insert_node_at(std::__tree_deleter<std::pair<unsigned long const, unsigned long>,
   std::__base_value_compare<unsigned long, unsigned long, std::less<unsigned long> >,
   std::allocator<std::pair<unsigned long const, unsigned long> > >::node*, __bool8, __bool8,
   std::pair<unsigned long const, unsigned long> const&) */

__tree_node_base * __thiscall
std::
__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
::insert_node_at(__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                 *this,undefined4 *param_1,char param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  __tree_node_base *p_Var4;
  undefined1 *local_b0 [16];
  undefined1 local_70;
  uint local_6c;
  __tree_node_base *local_68;
  __tree_node_base *local_64;
  __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
  *local_60;
  void *local_5c;
  undefined **local_58;
  char *local_54 [8];
  undefined1 **local_34;
  
  local_b0[0] = (undefined1 *)register0x0000000c;
  if (*(int *)this == -1) {
    local_58 = &PTR__logic_error_00966094;
    sVar2 = _strlen("tree::insert length error");
    pvVar3 = operator_new__(sVar2 + 1);
    local_6c = local_6c & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar3,local_6c);
    _strcpy(local_54[0],"tree::insert length error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             length_error::~length_error);
  }
  local_70 = 0;
  p_Var4 = operator_new(0x14);
  local_60 = this + 4;
  if (p_Var4 + 0xc != (__tree_node_base *)0x0) {
    uVar1 = param_5[1];
    *(undefined4 *)(p_Var4 + 0xc) = *param_5;
    *(undefined4 *)(p_Var4 + 0x10) = uVar1;
    local_34 = local_b0;
  }
  *(undefined4 *)(p_Var4 + 4) = 0;
  *(undefined4 *)p_Var4 = 0;
  local_5c = (void *)0x0;
  *(uint *)(p_Var4 + 8) = (uint)param_1 | *(uint *)(p_Var4 + 8) & 1;
  if (param_3 == '\0') {
    param_1[1] = p_Var4;
  }
  else {
    *param_1 = p_Var4;
  }
  *(int *)this = *(int *)this + 1;
  local_68 = p_Var4;
  local_64 = p_Var4;
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
            (p_Var4,*(__tree_node_base **)(this + 4));
  if (param_4 != '\0') {
    *(__tree_node_base **)(this + 8) = p_Var4;
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return p_Var4;
}


