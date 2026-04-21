/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<unsigned_int,dice::bf::ai::BBFireLargeBore::BBPFeedback*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,(__bool8)1>::__generic_iterator<(__bool8)0>::operator++
 * Entry: 008e0fe8
 * Naming: semantic
 */


/* std::__map_do_transform<unsigned int, dice::bf::ai::BBFireLargeBore::BBPFeedback*,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::bf::ai::BBFireLargeBore::BBPFeedback*> >,
   (__bool8)1>::__generic_iterator<(__bool8)0>::TEMPNAMEPLACEHOLDERVALUE() */

__generic_iterator<(__bool8)0> * __thiscall
std::
__map_do_transform<unsigned_int,dice::bf::ai::BBFireLargeBore::BBPFeedback*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,(__bool8)1>
::__generic_iterator<(__bool8)0>::operator++(__generic_iterator<(__bool8)0> *this)

{
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
            ((__tree_node_base **)this);
  return this;
}


