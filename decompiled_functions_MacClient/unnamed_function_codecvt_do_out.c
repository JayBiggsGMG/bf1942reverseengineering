/*
 * Program: Battlefield 1942
 * Function: std::codecvt<wchar_t,char,int>::do_out
 * Entry: 007a03ac
 * Naming: semantic
 */


/* std::codecvt<wchar_t, char, int>::do_out(int&, wchar_t const*, wchar_t const*, wchar_t const*&,
   char*, char*, char*&) const */

undefined8 __thiscall
std::codecvt<wchar_t,char,int>::do_out
          (codecvt<wchar_t,char,int> *this,int *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar_t *pwVar1;
  
  *param_4 = param_2;
  *param_7 = param_5;
  while( true ) {
    pwVar1 = *param_4;
    if (-1 < (int)param_3 << (int)LZCOUNT((uint)param_3 ^ (uint)pwVar1)) break;
    if (param_6 + -3 <= *param_7) break;
    **param_7 = *(char *)pwVar1;
    (*param_7)[1] = (char)*pwVar1;
    (*param_7)[2] = *(char *)(pwVar1 + 1);
    (*param_7)[3] = *(char *)((int)pwVar1 + 3);
    *param_4 = *param_4 + 2;
    *param_7 = *param_7 + 4;
  }
  if (pwVar1 < param_3) {
    return 1;
  }
  return 0;
}


