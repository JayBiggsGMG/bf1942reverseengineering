/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::write_chars
 * Entry: 008ebd90
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<wchar_t, std::char_traits<wchar_t> >::write_chars(char const*, int)
    */

size_t __thiscall
Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::write_chars
          (console_outputbuf<wchar_t,std::char_traits<wchar_t>> *this,char *param_1,int param_2)

{
  size_t sVar1;
  
  sVar1 = _fwrite(param_1,1,param_2,*(FILE **)(this + 0x50));
  return sVar1;
}


