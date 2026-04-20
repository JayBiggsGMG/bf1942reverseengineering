/*
 * Program: Battlefield 1942
 * Function: std::string::long_size
 * Entry: 008220fc
 * Naming: semantic
 */


/* std::string::long_size() const */

longlong std::string::long_size(void)

{
  longlong lVar1;
  
  lVar1 = Metrowerks::details::compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first
                    ();
  return lVar1 + 4;
}


