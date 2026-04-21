/*
 * Program: Battlefield 1942
 * Function: std::string::long_pointer
 * Entry: 00822120
 * Naming: semantic
 */


/* std::string::long_pointer() */

longlong std::string::long_pointer(void)

{
  longlong lVar1;
  
  lVar1 = Metrowerks::details::compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first
                    ();
  return lVar1 + 8;
}


