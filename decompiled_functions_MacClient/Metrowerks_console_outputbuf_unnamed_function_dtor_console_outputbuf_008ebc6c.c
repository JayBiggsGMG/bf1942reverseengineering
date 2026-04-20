/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<char,std::char_traits<char>>::~console_outputbuf
 * Entry: 008ebc6c
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<char, std::char_traits<char> >::~console_outputbuf() */

void __thiscall
Metrowerks::console_outputbuf<char,std::char_traits<char>>::~console_outputbuf
          (console_outputbuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__console_outputbuf_00973d20;
  bufferedbuf<char,std::char_traits<char>>::~bufferedbuf
            ((bufferedbuf<char,std::char_traits<char>> *)this);
  operator_delete(this);
  return;
}


