/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::console_outputbuf
 * Entry: 008edb94
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<wchar_t, std::char_traits<wchar_t>
   >::console_outputbuf(std::_FILE*) */

void __thiscall
Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::console_outputbuf
          (console_outputbuf<wchar_t,std::char_traits<wchar_t>> *this,_FILE *param_1)

{
  bufferedbuf<wchar_t,std::char_traits<wchar_t>>::bufferedbuf
            ((bufferedbuf<wchar_t,std::char_traits<wchar_t>> *)this,0);
  *(undefined ***)this = &PTR__console_outputbuf_00973b90;
  *(_FILE **)(this + 0x50) = param_1;
  this[0x4c] = (console_outputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
  return;
}


