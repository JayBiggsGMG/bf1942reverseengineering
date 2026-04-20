/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::~bufferedbuf
 * Entry: 008765c8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::~bufferedbuf() */

void __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::~bufferedbuf
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__bufferedbuf_0096e338;
  if (this[0x4b] != (bufferedbuf<char,std::char_traits<char>>)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  *(undefined ***)this = &PTR__streambuf_00966b08;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


