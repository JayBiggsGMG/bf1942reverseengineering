/*
 * Program: Battlefield 1942
 * Function: std::string::find_first_of
 * Entry: 008a1a5c
 * Naming: semantic
 */


/* std::string::find_first_of(char const*, unsigned long) const */

void __thiscall std::string::find_first_of(string *this,char *param_1,ulong param_2)

{
  size_t sVar1;
  string *psStack00000018;
  ulong uStack00000020;
  
  psStack00000018 = this;
  uStack00000020 = param_2;
  sVar1 = _strlen(param_1);
  find_first_of(psStack00000018,param_1,uStack00000020,sVar1);
  return;
}


