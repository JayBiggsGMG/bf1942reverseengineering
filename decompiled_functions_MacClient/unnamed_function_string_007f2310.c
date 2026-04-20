/*
 * Program: Battlefield 1942
 * Function: std::string::string
 * Entry: 007f2310
 * Naming: semantic
 */


/* std::string::string(char const*) */

void __thiscall std::string::string(string *this,char *param_1)

{
  size_t sVar1;
  undefined4 local_20;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  sVar1 = _strlen(param_1);
  reserve(this,sVar1);
  do_replace(this,0,0,(longlong)(int)param_1,(longlong)(int)param_1 + (longlong)(int)sVar1,local_20)
  ;
  return;
}


