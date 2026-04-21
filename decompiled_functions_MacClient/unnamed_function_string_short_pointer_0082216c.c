/*
 * Program: Battlefield 1942
 * Function: std::string::short_pointer
 * Entry: 0082216c
 * Naming: semantic
 */


/* std::string::short_pointer() */

longlong std::string::short_pointer(void)

{
  longlong lVar1;
  
  lVar1 = Metrowerks::details::compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first
                    ();
  return lVar1 + 1;
}


