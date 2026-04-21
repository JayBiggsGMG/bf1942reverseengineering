/*
 * Program: Battlefield 1942
 * Function: std::string::long_pointer
 * Entry: 00821fc0
 * Naming: semantic
 */


/* std::string::long_pointer() const */

undefined4 std::string::long_pointer(void)

{
  int iVar1;
  
  iVar1 = Metrowerks::details::compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first
                    ();
  return *(undefined4 *)(iVar1 + 8);
}


