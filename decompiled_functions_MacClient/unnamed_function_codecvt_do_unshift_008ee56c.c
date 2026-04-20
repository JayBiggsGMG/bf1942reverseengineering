/*
 * Program: Battlefield 1942
 * Function: std::codecvt<wchar_t,char,int>::do_unshift
 * Entry: 008ee56c
 * Naming: semantic
 */


/* std::codecvt<wchar_t, char, int>::do_unshift(int&, char*, char*, char*&) const */

undefined8 __thiscall
std::codecvt<wchar_t,char,int>::do_unshift
          (codecvt<wchar_t,char,int> *this,int *param_1,char *param_2,char *param_3,char **param_4)

{
  *param_4 = param_2;
  return 3;
}


