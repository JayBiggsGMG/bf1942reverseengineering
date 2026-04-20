/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::free
 * Entry: 008801b4
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::free(void*, char const*, unsigned int) */

void dice::ref2::MemoryPoolNull::free(void *param_1,char *param_2,uint param_3)

{
  (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2,param_3);
  return;
}


