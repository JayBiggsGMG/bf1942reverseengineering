/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_tolower
 * Entry: 007a0164
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_tolower(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  undefined4 uVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    uVar1 = Metrowerks::range_map<wchar_t,wchar_t>::operator[]
                      ((range_map<wchar_t,wchar_t> *)(this + 0x14),param_1);
    *(undefined4 *)param_1 = uVar1;
  }
  return param_2;
}


