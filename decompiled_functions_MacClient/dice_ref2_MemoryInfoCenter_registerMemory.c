/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryInfoCenter::registerMemory
 * Entry: 00393a10
 * Naming: semantic
 */


/* dice::ref2::MemoryInfoCenter::registerMemory(char const*, char const*, std::string const&,
   unsigned int) */

void dice::ref2::MemoryInfoCenter::registerMemory
               (char *param_1,char *param_2,string *param_3,uint param_4)

{
  int *piVar1;
  
  piVar1 = (int *)getSystemMemory(param_1,param_2,param_3);
  *piVar1 = *piVar1 + param_4;
  piVar1[1] = piVar1[1] + 1;
  return;
}


