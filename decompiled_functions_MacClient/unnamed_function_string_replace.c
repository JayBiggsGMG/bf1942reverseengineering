/*
 * Program: Battlefield 1942
 * Function: std::string::replace
 * Entry: 007ec7a8
 * Naming: semantic
 */


/* std::string::replace(unsigned long, unsigned long, char const*) */

void __thiscall std::string::replace(string *this,ulong param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  undefined4 local_20;
  
  sVar1 = _strlen(param_3);
  do_replace(this,param_1,param_2,(longlong)(int)param_3,
             (longlong)(int)param_3 + (longlong)(int)sVar1,local_20);
  return;
}


