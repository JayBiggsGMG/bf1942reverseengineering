/*
 * Program: Battlefield 1942
 * Function: std::codecvt<wchar_t,char,int>::do_in
 * Entry: 007a0440
 * Naming: semantic
 */


/* std::codecvt<wchar_t, char, int>::do_in(int&, char const*, char const*, char const*&, wchar_t*,
   wchar_t*, wchar_t*&) const */

undefined8 __thiscall
std::codecvt<wchar_t,char,int>::do_in
          (codecvt<wchar_t,char,int> *this,int *param_1,char *param_2,char *param_3,char **param_4,
          wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  wchar_t *pwVar1;
  
  *param_4 = param_2;
  *param_7 = param_5;
  while( true ) {
    if (-1 < (int)(param_3 + -3) << (int)LZCOUNT((uint)(param_3 + -3) ^ (uint)*param_4)) break;
    pwVar1 = *param_7;
    if (param_6 <= pwVar1) break;
    *(char *)pwVar1 = **param_4;
    *(char *)((int)pwVar1 + 1) = (*param_4)[1];
    *(char *)(pwVar1 + 1) = (*param_4)[2];
    *(char *)((int)pwVar1 + 3) = (*param_4)[3];
    *param_4 = *param_4 + 4;
    *param_7 = *param_7 + 2;
  }
  if (*param_4 < param_3) {
    return 1;
  }
  return 0;
}


