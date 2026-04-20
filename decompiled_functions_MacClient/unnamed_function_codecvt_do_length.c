/*
 * Program: Battlefield 1942
 * Function: std::codecvt<char,char,int>::do_length
 * Entry: 008eec1c
 * Naming: semantic
 */


/* std::codecvt<char, char, int>::do_length(int&, char const*, char const*, unsigned long) const */

int __thiscall
std::codecvt<char,char,int>::do_length
          (codecvt<char,char,int> *this,int *param_1,char *param_2,char *param_3,ulong param_4)

{
  int *piVar1;
  int local_10;
  ulong local_c [3];
  
  local_10 = (int)param_3 - (int)param_2;
  local_c[0] = param_4;
  piVar1 = min<int>(&local_10,(int *)local_c);
  return *piVar1;
}


