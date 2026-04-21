/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::insert_node_at
 * Entry: 0083aa70
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0083ab70) */
/* std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>
   >::insert_node_at(std::__tree_deleter<unsigned int, std::less<unsigned int>,
   std::allocator<unsigned int> >::node*, __bool8, __bool8, unsigned int const&) */

__tree_node_base * __thiscall
std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
insert_node_at(__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
               *this,undefined4 *param_1,char param_3,char param_4,undefined4 *param_5)

{
  __tree_node_base *p_Var1;
  
  if (*(int *)this == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x10);
  if (p_Var1 != (__tree_node_base *)0x0) {
    if (p_Var1 + 0xc != (__tree_node_base *)0x0) {
      *(undefined4 *)(p_Var1 + 0xc) = *param_5;
    }
    *(undefined4 *)(p_Var1 + 4) = 0;
    *(undefined4 *)p_Var1 = 0;
    *(uint *)(p_Var1 + 8) = (uint)param_1 | *(uint *)(p_Var1 + 8) & 1;
    if (param_3 == '\0') {
      param_1[1] = p_Var1;
    }
    else {
      *param_1 = p_Var1;
    }
    *(int *)this = *(int *)this + 1;
    __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var1,*(__tree_node_base **)(this + 4));
    if (param_4 != '\0') {
      *(__tree_node_base **)(this + 8) = p_Var1;
    }
    return p_Var1;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


