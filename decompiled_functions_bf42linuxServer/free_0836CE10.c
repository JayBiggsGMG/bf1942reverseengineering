// Original: free
// Cleaned: free
// Address: 0x0836CE10


/* dice::ref2::MemoryPoolNull::free(void*) */

void __thiscall dice::ref2::MemoryPoolNull::free(MemoryPoolNull *this,void *__ptr)

{
  if (__ptr != (void *)0x0) {
    operator_delete__(__ptr);
    return;
  }
  return;
}

