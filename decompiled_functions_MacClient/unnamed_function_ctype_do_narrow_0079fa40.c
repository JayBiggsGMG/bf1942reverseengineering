/*
 * Program: Battlefield 1942
 * Function: std::ctype<char>::do_narrow
 * Entry: 0079fa40
 * Naming: semantic
 */


/* std::ctype<char>::do_narrow(char const*, char const*, char, char*) const */

char * __thiscall
std::ctype<char>::do_narrow
          (ctype<char> *this,char *param_1,char *param_2,char param_3,char *param_4)

{
  _memcpy(param_4,param_1,(int)param_2 - (int)param_1);
  return param_2;
}


