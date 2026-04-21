/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::sync
 * Entry: 008ec4fc
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::sync() */

undefined8 __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::sync
          (console_inputbuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  
  if (this[0x36] != (console_inputbuf<char,std::char_traits<char>>)0x0) {
    if ((this[0x37] != (console_inputbuf<char,std::char_traits<char>>)0x0) &&
       (iVar1 = unread(this,(char)this[0x34]), iVar1 < 0)) {
      return 0xffffffffffffffff;
    }
    this[0x37] = (console_inputbuf<char,std::char_traits<char>>)0x0;
  }
  return 0;
}


