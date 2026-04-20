/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::showmanyc
 * Entry: 00876ef8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::showmanyc() */

longlong __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::showmanyc
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  return (ulonglong)*(uint *)(this + 0xc) - (ulonglong)*(uint *)(this + 8);
}


