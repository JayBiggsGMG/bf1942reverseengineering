/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>::__generic_iterator<(__bool8)1>::operator++
 * Entry: 008347f4
 * Naming: semantic
 */


/* std::__map_do_transform<unsigned int, dice::ref2::world::IObject*, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, dice::ref2::world::IObject*> >,
   (__bool8)1>::__generic_iterator<(__bool8)1>::TEMPNAMEPLACEHOLDERVALUE() */

__generic_iterator<(__bool8)1> * __thiscall
std::
__map_do_transform<unsigned_int,dice::ref2::world::IObject*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,(__bool8)1>
::__generic_iterator<(__bool8)1>::operator++(__generic_iterator<(__bool8)1> *this)

{
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
            ((__tree_node_base **)this);
  return this;
}


