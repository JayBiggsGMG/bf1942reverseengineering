/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::__generic_iterator<(__bool8)1>::operator++
 * Entry: 008c32d4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> >
   >::__generic_iterator<(__bool8)1>::TEMPNAMEPLACEHOLDERVALUE() */

__generic_iterator<(__bool8)1> * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
::__generic_iterator<(__bool8)1>::operator++(__generic_iterator<(__bool8)1> *this)

{
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
            ((__tree_node_base **)this);
  return this;
}


