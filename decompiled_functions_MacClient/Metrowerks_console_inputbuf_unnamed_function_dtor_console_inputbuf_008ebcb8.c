/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::~console_inputbuf
 * Entry: 008ebcb8
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::~console_inputbuf() */

void __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::~console_inputbuf
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


