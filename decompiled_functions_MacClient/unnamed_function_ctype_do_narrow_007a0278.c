/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_narrow
 * Entry: 007a0278
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_narrow(wchar_t const*, wchar_t const*, char, char*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_narrow
          (ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  char cVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    cVar1 = (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)param_1,param_3);
    *param_4 = cVar1;
    param_4 = param_4 + 1;
  }
  return param_2;
}


