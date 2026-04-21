/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::uflow
 * Entry: 008ec2f4
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::uflow() */

ulonglong __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::uflow
          (console_inputbuf<char,std::char_traits<char>> *this)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (this[0x37] == (console_inputbuf<char,std::char_traits<char>>)0x0) {
    uVar2 = read_one(this,1);
    bVar1 = false;
    if (this[0x36] != (console_inputbuf<char,std::char_traits<char>>)0x0) {
      if ((int)uVar2 != -1) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      this[0x34] = SUB81(uVar2,0);
      this[0x38] = (console_inputbuf<char,std::char_traits<char>>)0x1;
    }
  }
  else {
    this[0x37] = (console_inputbuf<char,std::char_traits<char>>)0x0;
    uVar2 = (ulonglong)(byte)this[0x34];
  }
  return uVar2;
}


