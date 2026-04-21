/*
 * Program: Battlefield 1942
 * Function: std::codecvt<wchar_t,char,int>::do_length
 * Entry: 008eec8c
 * Naming: semantic
 */


/* std::codecvt<wchar_t, char, int>::do_length(int&, char const*, char const*, unsigned long) const
    */

int __thiscall
std::codecvt<wchar_t,char,int>::do_length
          (codecvt<wchar_t,char,int> *this,int *param_1,char *param_2,char *param_3,ulong param_4)

{
  uint *puVar1;
  uint local_10;
  ulong local_c [3];
  
  local_c[0] = param_4;
  local_10 = (uint)((int)param_3 - (int)param_2) >> 2;
  puVar1 = &local_10;
  if ((int)param_4 < (int)local_10) {
    puVar1 = local_c;
  }
  return *puVar1 << 2;
}


