/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::sync
 * Entry: 008ec0ec
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::sync() */

undefined8 __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::sync
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  
  if (this[0x39] != (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    if ((this[0x3a] != (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) &&
       (iVar1 = unread(this,(wchar_t)*(undefined4 *)(this + 0x34)), iVar1 < 0)) {
      return 0xffffffffffffffff;
    }
    this[0x3a] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  }
  return 0;
}


