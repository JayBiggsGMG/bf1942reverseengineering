/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>::insert_node_at
 * Entry: 00881814
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00881924) */
/* std::__tree_deleter<std::pair<unsigned long long const, unsigned long>,
   std::__base_value_compare<unsigned long long, unsigned long, std::less<unsigned long long> >,
   std::allocator<std::pair<unsigned long long const, unsigned long> >
   >::insert_node_at(std::__tree_deleter<std::pair<unsigned long long const, unsigned long>,
   std::__base_value_compare<unsigned long long, unsigned long, std::less<unsigned long long> >,
   std::allocator<std::pair<unsigned long long const, unsigned long> > >::node*, __bool8, __bool8,
   std::pair<unsigned long long const, unsigned long> const&) */

__tree_node_base * __thiscall
std::
__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
::insert_node_at(__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
                 *this,undefined4 *param_1,char param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  __tree_node_base *p_Var3;
  
  if (*(int *)this == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var3 = operator_new(0x18);
  if (p_Var3 != (__tree_node_base *)0x0) {
    if (p_Var3 + 0xc != (__tree_node_base *)0x0) {
      uVar1 = *param_5;
      *(undefined4 *)(p_Var3 + 0x10) = param_5[1];
      uVar2 = param_5[2];
      *(undefined4 *)(p_Var3 + 0xc) = uVar1;
      *(undefined4 *)(p_Var3 + 0x14) = uVar2;
    }
    *(undefined4 *)(p_Var3 + 4) = 0;
    *(undefined4 *)p_Var3 = 0;
    *(uint *)(p_Var3 + 8) = (uint)param_1 | *(uint *)(p_Var3 + 8) & 1;
    if (param_3 == '\0') {
      param_1[1] = p_Var3;
    }
    else {
      *param_1 = p_Var3;
    }
    *(int *)this = *(int *)this + 1;
    __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var3,*(__tree_node_base **)(this + 4));
    if (param_4 != '\0') {
      *(__tree_node_base **)(this + 8) = p_Var3;
    }
    return p_Var3;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


