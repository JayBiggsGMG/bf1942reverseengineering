/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::erase
 * Entry: 00809e4c
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::erase(std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::__generic_iterator<(__bool8)1>) */

void __thiscall
std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::erase
          (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this,
          __tree_node_base *param_2)

{
  __tree_node_base *p_Stack0000001c;
  
  p_Stack0000001c = param_2;
  if (param_2 == *(__tree_node_base **)(this + 8)) {
    __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&stack0x0000001c);
    *(__tree_node_base **)(this + 8) = p_Stack0000001c;
  }
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_erase
            (param_2,*(__tree_node_base **)(this + 4));
  operator_delete(param_2);
  *(int *)this = *(int *)this + -1;
  return;
}


