/*
 * Program: Battlefield 1942
 * Function: std::ctype<char>::do_widen
 * Entry: 0079fa00
 * Naming: semantic
 */


/* std::ctype<char>::do_widen(char const*, char const*, char*) const */

char * __thiscall
std::ctype<char>::do_widen(ctype<char> *this,char *param_1,char *param_2,char *param_3)

{
  _memcpy(param_3,param_1,(int)param_2 - (int)param_1);
  return param_2;
}


