/*
 * Program: Battlefield 1942
 * Function: std::codecvt<char,char,int>::do_unshift
 * Entry: 00877798
 * Naming: semantic
 */


/* std::codecvt<char, char, int>::do_unshift(int&, char*, char*, char*&) const */

undefined8 __thiscall
std::codecvt<char,char,int>::do_unshift
          (codecvt<char,char,int> *this,int *param_1,char *param_2,char *param_3,char **param_4)

{
  *param_4 = param_2;
  return 3;
}


