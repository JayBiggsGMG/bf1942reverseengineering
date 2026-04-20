/*
 * Program: Battlefield 1942
 * Function: std::string::find
 * Entry: 00807f30
 * Naming: semantic
 */


/* std::string::find(char const*, unsigned long) const */

void __thiscall std::string::find(string *this,char *param_1,ulong param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  find(this,param_1,param_2,sVar1);
  return;
}


