/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::insert_node_at
 * Entry: 0084b6b4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0084b7bc) */
/* std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> >
   >::insert_node_at(std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> > >::node*, __bool8, __bool8,
   std::pair<unsigned short const, unsigned long> const&) */

__tree_node_base * __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
::insert_node_at(__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                 *this,undefined4 *param_1,char param_3,char param_4,undefined2 *param_5)

{
  undefined4 uVar1;
  __tree_node_base *p_Var2;
  
  if (*(int *)this == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x14);
  if (p_Var2 != (__tree_node_base *)0x0) {
    if (p_Var2 + 0xc != (__tree_node_base *)0x0) {
      uVar1 = *(undefined4 *)(param_5 + 2);
      *(undefined2 *)(p_Var2 + 0xc) = *param_5;
      *(undefined4 *)(p_Var2 + 0x10) = uVar1;
    }
    *(undefined4 *)(p_Var2 + 4) = 0;
    *(undefined4 *)p_Var2 = 0;
    *(uint *)(p_Var2 + 8) = (uint)param_1 | *(uint *)(p_Var2 + 8) & 1;
    if (param_3 == '\0') {
      param_1[1] = p_Var2;
    }
    else {
      *param_1 = p_Var2;
    }
    *(int *)this = *(int *)this + 1;
    __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var2,*(__tree_node_base **)(this + 4));
    if (param_4 != '\0') {
      *(__tree_node_base **)(this + 8) = p_Var2;
    }
    return p_Var2;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


