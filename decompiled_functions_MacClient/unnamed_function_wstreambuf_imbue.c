/*
 * Program: Battlefield 1942
 * Function: std::wstreambuf::imbue
 * Entry: 008a4bfc
 * Naming: semantic
 */


/* std::wstreambuf::imbue(std::locale const&) */

void __thiscall std::wstreambuf::imbue(wstreambuf *this,locale *param_1)

{
  wstreambuf *pwStack00000018;
  locale *plStack0000001c;
  
  pwStack00000018 = this;
  plStack0000001c = param_1;
  locale::operator=((locale *)(this + 0x1c),param_1);
  return;
}


