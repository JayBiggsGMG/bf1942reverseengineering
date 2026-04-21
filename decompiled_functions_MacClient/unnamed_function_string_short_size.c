/*
 * Program: Battlefield 1942
 * Function: std::string::short_size
 * Entry: 00822144
 * Naming: semantic
 */


/* std::string::short_size() const */

byte std::string::short_size(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)Metrowerks::details::
                   compressed_pair_imp<std::string,rep_s,std::allocator<char>,2>::first();
  return *pbVar1 & 0x7f;
}


