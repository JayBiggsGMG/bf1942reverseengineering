/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_is
 * Entry: 008eebd0
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_is(std::ctype_base::mask, wchar_t) const */

ulonglong __thiscall
std::ctype<wchar_t>::do_is(ctype<wchar_t> *this,ulonglong param_2,undefined4 param_3)

{
  ulonglong uVar1;
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  uVar1 = Metrowerks::range_map<wchar_t,std::ctype_base::mask>::operator[]
                    ((range_map<wchar_t,std::ctype_base::mask> *)(this + 8),
                     (wchar_t *)&stack0x00000020);
  return (-(uVar1 & param_2 & 0xffff) << 0x20) >> 0x3f;
}


