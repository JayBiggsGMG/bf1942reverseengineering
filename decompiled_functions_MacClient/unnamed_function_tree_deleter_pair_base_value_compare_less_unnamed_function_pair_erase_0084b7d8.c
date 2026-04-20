/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::erase
 * Entry: 0084b7d8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> >
   >::erase(std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> >
   >::__generic_iterator<(__bool8)1>) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
::erase(__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
        *this,__tree_node_base *param_2)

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


