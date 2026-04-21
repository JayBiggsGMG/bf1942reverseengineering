/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::free
 * Entry: 0039450c
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::free(void*) */

void __thiscall dice::ref2::MemoryPool::free(MemoryPool *this,void *param_1)

{
  char cVar1;
  
  cVar1 = tryFree(this,param_1);
  if (cVar1 == '\0') {
    Malloc::free(param_1);
  }
  return;
}


