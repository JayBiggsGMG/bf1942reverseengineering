/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_tolower
 * Entry: 008eeb78
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_tolower(wchar_t) const */

void __thiscall std::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t param_1)

{
  int iStack0000001c;
  
  iStack0000001c = (int)param_1;
  Metrowerks::range_map<wchar_t,wchar_t>::operator[]
            ((range_map<wchar_t,wchar_t> *)(this + 0x14),(wchar_t *)&stack0x0000001c);
  return;
}


