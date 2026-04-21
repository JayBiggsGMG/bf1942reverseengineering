/*
 * Program: Battlefield 1942
 * Function: std::string::string
 * Entry: 0084062c
 * Naming: semantic
 */


/* std::string::string(unsigned long, char) */

void __thiscall std::string::string(string *this,ulong param_1,char param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  reserve(this,param_1);
  replace(this,0,0,param_1,param_2);
  return;
}


