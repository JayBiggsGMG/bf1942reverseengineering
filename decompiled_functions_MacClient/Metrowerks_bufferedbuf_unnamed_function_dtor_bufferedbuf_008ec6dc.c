/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::~bufferedbuf
 * Entry: 008ec6dc
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::~bufferedbuf() */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::~bufferedbuf
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  *(undefined ***)this = &PTR__bufferedbuf_00973e3c;
  if (this[0x4b] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


