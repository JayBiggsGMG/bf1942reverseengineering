/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::string,std::allocator<std::string>>::node_alloc
 * Entry: 0082525c
 * Naming: semantic
 */


/* std::__list_deleter<std::string, std::allocator<std::string > >::node_alloc() */

void std::__list_deleter<std::string,std::allocator<std::string>>::node_alloc(void)

{
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>,std::__list_deleter<std::string,std::allocator<std::string>>::node::node_base,1>
  ::first();
  return;
}


