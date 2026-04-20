/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)0>::generic_iterator
 * Entry: 00825008
 * Naming: semantic
 */


/* std::__list_deleter<std::string, std::allocator<std::string >
   >::generic_iterator<(__bool8)0>::generic_iterator(std::__list_deleter<std::string,
   std::allocator<std::string > >::generic_iterator::node*) */

void __thiscall
std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)0>::
generic_iterator(generic_iterator<(__bool8)0> *this,node *param_1)

{
  *(node **)this = param_1;
  return;
}


