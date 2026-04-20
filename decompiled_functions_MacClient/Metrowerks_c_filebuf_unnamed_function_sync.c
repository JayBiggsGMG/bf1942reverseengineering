/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::sync
 * Entry: 00876434
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::sync() */

int __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::sync
          (c_filebuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  
  iVar1 = bufferedbuf<char,std::char_traits<char>>::sync
                    ((bufferedbuf<char,std::char_traits<char>> *)this);
  if (-1 < iVar1) {
    iVar1 = _fflush(*(FILE **)(this + 0x50));
  }
  return iVar1;
}


