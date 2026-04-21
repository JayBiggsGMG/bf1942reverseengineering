/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::~console_outputbuf
 * Entry: 008ebd08
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<wchar_t, std::char_traits<wchar_t> >::~console_outputbuf() */

void __thiscall
Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::~console_outputbuf
          (console_outputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  *(undefined ***)this = &PTR__console_outputbuf_00973b90;
  bufferedbuf<wchar_t,std::char_traits<wchar_t>>::~bufferedbuf
            ((bufferedbuf<wchar_t,std::char_traits<wchar_t>> *)this);
  operator_delete(this);
  return;
}


