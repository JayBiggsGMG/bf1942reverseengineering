/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::alloc
 * Entry: 00880164
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::alloc(unsigned int, char const*, unsigned int) */

void dice::ref2::MemoryPoolNull::alloc(uint param_1,char *param_2,uint param_3)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,param_3);
  return;
}


