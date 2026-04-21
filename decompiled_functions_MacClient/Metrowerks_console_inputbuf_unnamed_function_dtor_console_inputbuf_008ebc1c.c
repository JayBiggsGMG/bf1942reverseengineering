/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::~console_inputbuf
 * Entry: 008ebc1c
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::~console_inputbuf() */

void __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::~console_inputbuf
          (console_inputbuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__streambuf_00966b08;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return;
}


