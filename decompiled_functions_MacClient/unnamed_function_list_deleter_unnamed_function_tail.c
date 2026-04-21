/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::tail
 * Entry: 008222c4
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::tail() */

void std::__list_deleter<void_const*,std::allocator<void_const*>>::tail(void)

{
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<void_const*,std::allocator<void_const*>>::node>,std::__list_deleter<void_const*,std::allocator<void_const*>>::node_base,1>
  ::second();
  return;
}


