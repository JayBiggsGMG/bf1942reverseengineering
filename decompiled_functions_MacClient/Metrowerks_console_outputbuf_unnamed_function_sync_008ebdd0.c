/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<char,std::char_traits<char>>::sync
 * Entry: 008ebdd0
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<char, std::char_traits<char> >::sync() */

int __thiscall
Metrowerks::console_outputbuf<char,std::char_traits<char>>::sync
          (console_outputbuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  
  iVar1 = bufferedbuf<char,std::char_traits<char>>::sync
                    ((bufferedbuf<char,std::char_traits<char>> *)this);
  if (-1 < iVar1) {
    iVar1 = _fflush(*(FILE **)(this + 0x50));
  }
  return iVar1;
}


