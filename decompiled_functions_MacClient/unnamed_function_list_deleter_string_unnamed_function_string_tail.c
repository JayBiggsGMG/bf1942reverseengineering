/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::string,std::allocator<std::string>>::tail
 * Entry: 008247a0
 * Naming: semantic
 */


/* std::__list_deleter<std::string, std::allocator<std::string > >::tail() */

void std::__list_deleter<std::string,std::allocator<std::string>>::tail(void)

{
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>,std::__list_deleter<std::string,std::allocator<std::string>>::node::node_base,1>
  ::second();
  return;
}


