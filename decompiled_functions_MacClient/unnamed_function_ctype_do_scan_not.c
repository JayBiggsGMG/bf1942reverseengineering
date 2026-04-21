/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_scan_not
 * Entry: 007a0088
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_scan_not(std::ctype_base::mask, wchar_t const*, wchar_t const*) const */

ulonglong __thiscall
std::ctype<wchar_t>::do_scan_not
          (ctype<wchar_t> *this,ushort param_2,ulonglong param_3,ulonglong param_4)

{
  ushort uVar1;
  
  while( true ) {
    if (((param_4 & 0xffffffff) <= (param_3 & 0xffffffff)) ||
       (uVar1 = Metrowerks::range_map<wchar_t,std::ctype_base::mask>::operator[]
                          ((range_map<wchar_t,std::ctype_base::mask> *)(this + 8),(wchar_t *)param_3
                          ), (uVar1 & param_2) == 0)) break;
    param_3 = param_3 + 4;
  }
  return param_3;
}


