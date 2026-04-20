/*
 * Program: Battlefield 1942
 * Function: std::string::rfind
 * Entry: 0083bef4
 * Naming: semantic
 */


/* std::string::rfind(char const*, unsigned long) const */

void __thiscall std::string::rfind(string *this,char *param_1,ulong param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  rfind(this,param_1,param_2,sVar1);
  return;
}


