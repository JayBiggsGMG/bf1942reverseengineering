/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::lock
 * Entry: 002493a4
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 dice::ref2::rend::MemVertexBlock::lock(void **param_1,uint param_2,uint param_3)

{
  *(uint *)param_2 = (int)param_1[2] + param_3;
  return 1;
}


