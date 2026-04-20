/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::write_chars
 * Entry: 00876470
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::write_chars(char const*, int) */

size_t __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::write_chars
          (c_filebuf<char,std::char_traits<char>> *this,char *param_1,int param_2)

{
  size_t sVar1;
  
  sVar1 = _fwrite(param_1,1,param_2,*(FILE **)(this + 0x50));
  return sVar1;
}


