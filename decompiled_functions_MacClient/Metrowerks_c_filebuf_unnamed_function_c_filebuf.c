/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::c_filebuf
 * Entry: 00877a58
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::c_filebuf(std::_FILE*) */

void __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::c_filebuf
          (c_filebuf<char,std::char_traits<char>> *this,_FILE *param_1)

{
  bufferedbuf<char,std::char_traits<char>>::bufferedbuf
            ((bufferedbuf<char,std::char_traits<char>> *)this,0x80);
  *(undefined ***)this = &PTR__c_filebuf_0096e2ec;
  *(_FILE **)(this + 0x50) = param_1;
  if (param_1 != (_FILE *)0x0) {
    this[0x4c] = (c_filebuf<char,std::char_traits<char>>)0x1;
  }
  return;
}


