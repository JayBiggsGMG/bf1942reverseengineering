/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_is
 * Entry: 0079ff9c
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_is(wchar_t const*, wchar_t const*, std::ctype_base::mask*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_is(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,mask *param_3)

{
  undefined2 uVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    uVar1 = Metrowerks::range_map<wchar_t,std::ctype_base::mask>::operator[]
                      ((range_map<wchar_t,std::ctype_base::mask> *)(this + 8),param_1);
    *(undefined2 *)param_3 = uVar1;
    param_3 = param_3 + 2;
  }
  return param_2;
}


