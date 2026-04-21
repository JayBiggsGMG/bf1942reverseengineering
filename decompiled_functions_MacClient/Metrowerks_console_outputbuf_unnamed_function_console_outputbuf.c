/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<char,std::char_traits<char>>::console_outputbuf
 * Entry: 008edb2c
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<char, std::char_traits<char> >::console_outputbuf(std::_FILE*) */

void __thiscall
Metrowerks::console_outputbuf<char,std::char_traits<char>>::console_outputbuf
          (console_outputbuf<char,std::char_traits<char>> *this,_FILE *param_1)

{
  bufferedbuf<char,std::char_traits<char>>::bufferedbuf
            ((bufferedbuf<char,std::char_traits<char>> *)this,0);
  *(undefined ***)this = &PTR__console_outputbuf_00973d20;
  *(_FILE **)(this + 0x50) = param_1;
  this[0x4c] = (console_outputbuf<char,std::char_traits<char>>)0x1;
  return;
}


