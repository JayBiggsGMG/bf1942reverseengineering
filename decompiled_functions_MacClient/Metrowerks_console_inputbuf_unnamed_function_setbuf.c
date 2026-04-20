/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::setbuf
 * Entry: 008ec05c
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::setbuf(wchar_t*, int) */

console_inputbuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::setbuf
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t *param_1,int param_2)

{
  console_inputbuf<wchar_t,std::char_traits<wchar_t>> cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x18))();
  if (iVar2 < 0) {
    this = (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *)0x0;
  }
  else {
    cVar1 = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
    if ((param_1 != (wchar_t *)0x0) || (param_2 != 0)) {
      cVar1 = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
    }
    this[0x39] = cVar1;
    if (!(bool)cVar1) {
      this[0x3b] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
    }
  }
  return this;
}


