/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryInfoCenter::unregisterMemory
 * Entry: 00393a54
 * Naming: semantic
 */


/* dice::ref2::MemoryInfoCenter::unregisterMemory(char const*, char const*, std::string const&,
   unsigned int) */

void dice::ref2::MemoryInfoCenter::unregisterMemory
               (char *param_1,char *param_2,string *param_3,uint param_4)

{
  int *piVar1;
  
  piVar1 = (int *)getSystemMemory(param_1,param_2,param_3);
  *piVar1 = *piVar1 - param_4;
  piVar1[1] = piVar1[1] + -1;
  return;
}


