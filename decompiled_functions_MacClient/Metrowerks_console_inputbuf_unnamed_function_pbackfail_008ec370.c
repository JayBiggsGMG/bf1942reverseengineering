/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::pbackfail
 * Entry: 008ec370
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::pbackfail(int) */

uint __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::pbackfail
          (console_inputbuf<char,std::char_traits<char>> *this,int param_1)

{
  int iVar1;
  console_inputbuf<char,std::char_traits<char>> cVar2;
  
  cVar2 = SUB41(param_1,0);
  if (this[0x36] == (console_inputbuf<char,std::char_traits<char>>)0x0) {
    if (param_1 == -1) {
      return 0xffffffff;
    }
    iVar1 = unread(this,(char)cVar2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else if (this[0x37] == (console_inputbuf<char,std::char_traits<char>>)0x0) {
    if (param_1 == -1) {
      if (this[0x38] == (console_inputbuf<char,std::char_traits<char>>)0x0) {
        return 0xffffffff;
      }
    }
    else {
      this[0x34] = cVar2;
      this[0x38] = (console_inputbuf<char,std::char_traits<char>>)0x1;
    }
    this[0x37] = (console_inputbuf<char,std::char_traits<char>>)0x1;
  }
  else {
    if (param_1 == -1) {
      return 0xffffffff;
    }
    iVar1 = unread(this,(char)this[0x34]);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    this[0x34] = cVar2;
    this[0x38] = (console_inputbuf<char,std::char_traits<char>>)0x1;
  }
  return param_1 & ~((int)~(param_1 + 1U | -param_1 - 1U) >> 0x1f);
}


