/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::pbackfail
 * Entry: 00876ddc
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::pbackfail(int) */

uint __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::pbackfail
          (bufferedbuf<char,std::char_traits<char>> *this,int param_1)

{
  if (this[0x4c] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    return 0xffffffff;
  }
  if (*(uint *)(this + 8) <= *(uint *)(this + 4)) {
    return 0xffffffff;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  if (param_1 != -1) {
    **(undefined1 **)(this + 8) = (char)param_1;
  }
  return param_1 & ~((int)~(param_1 + 1U | -param_1 - 1U) >> 0x1f);
}


