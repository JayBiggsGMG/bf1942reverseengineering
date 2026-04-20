/*
 * Program: Battlefield 1942
 * Function: std::__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>>*>::operator=
 * Entry: 00825284
 * Naming: semantic
 */


/* std::__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>
   >*>::TEMPNAMEPLACEHOLDERVALUE(std::__tree_node_base<std::allocator<void*> >*) */

void __thiscall
std::__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>>*>::operator=
          (__pointer_plus_bit<std::__tree_node_base<std::allocator<void*>>*> *this,
          __tree_node_base *param_1)

{
  *(uint *)this = (uint)param_1 | *(uint *)this & 1;
  return;
}


