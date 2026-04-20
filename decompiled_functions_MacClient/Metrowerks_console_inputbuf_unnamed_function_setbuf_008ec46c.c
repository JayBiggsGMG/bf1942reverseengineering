/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::setbuf
 * Entry: 008ec46c
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::setbuf(char*, int) */

console_inputbuf<char,std::char_traits<char>> * __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::setbuf
          (console_inputbuf<char,std::char_traits<char>> *this,char *param_1,int param_2)

{
  console_inputbuf<char,std::char_traits<char>> cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x18))();
  if (iVar2 < 0) {
    this = (console_inputbuf<char,std::char_traits<char>> *)0x0;
  }
  else {
    cVar1 = (console_inputbuf<char,std::char_traits<char>>)0x0;
    if ((param_1 != (char *)0x0) || (param_2 != 0)) {
      cVar1 = (console_inputbuf<char,std::char_traits<char>>)0x1;
    }
    this[0x36] = cVar1;
    if (!(bool)cVar1) {
      this[0x38] = (console_inputbuf<char,std::char_traits<char>>)0x0;
    }
  }
  return this;
}


