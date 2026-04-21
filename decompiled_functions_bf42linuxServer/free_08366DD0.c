// Original: free
// Cleaned: free
// Address: 0x08366DD0


/* dice::ref2::MemoryPool::free(void*) */

void __thiscall dice::ref2::MemoryPool::free(MemoryPool *this,void *__ptr)

{
  char cVar1;
  
  cVar1 = tryFree(this,__ptr);
  if (cVar1 != '\0') {
    return;
  }
  Malloc::free(__ptr);
  return;
}

