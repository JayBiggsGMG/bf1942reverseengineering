/*
 * Program: Battlefield 1942
 * Function: std::string::is_long
 * Entry: 0082200c
 * Naming: semantic
 */


/* std::string::is_long() const */

ulonglong std::string::is_long(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)Metrowerks::details::
                   compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first();
  return (-(((ulonglong)*pbVar1 << 0x20) >> 0x27) << 0x20) >> 0x3f;
}


