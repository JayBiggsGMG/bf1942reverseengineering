/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 008a0128
 * Naming: semantic
 */


/* std::string::compare(unsigned long, unsigned long, char const*) const */

void __thiscall std::string::compare(string *this,ulong param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  string *psStack00000018;
  ulong uStack0000001c;
  ulong uStack00000020;
  
  psStack00000018 = this;
  uStack0000001c = param_1;
  uStack00000020 = param_2;
  sVar1 = _strlen(param_3);
  compare(psStack00000018,uStack0000001c,uStack00000020,param_3,sVar1);
  return;
}


