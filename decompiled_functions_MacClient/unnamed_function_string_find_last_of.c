/*
 * Program: Battlefield 1942
 * Function: std::string::find_last_of
 * Entry: 0082c0a8
 * Naming: semantic
 */


/* std::string::find_last_of(char const*, unsigned long) const */

void __thiscall std::string::find_last_of(string *this,char *param_1,ulong param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  find_last_of(this,param_1,param_2,sVar1);
  return;
}


