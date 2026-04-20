/*
 * Program: Battlefield 1942
 * Function: std::string::string
 * Entry: 008c78d4
 * Naming: semantic
 */


/* std::string::string(char const*, unsigned long) */

void __thiscall std::string::string(string *this,char *param_1,ulong param_2)

{
  undefined4 local_20;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  reserve(this,param_2);
  do_replace(this,0,0,(longlong)(int)param_1,(longlong)(int)param_1 + (longlong)(int)param_2,
             local_20);
  return;
}


