// Original: free
// Cleaned: free
// Address: 0x08366F10


/* dice::ref2::MemoryPool::free(void*, char const*, unsigned int) */

void dice::ref2::MemoryPool::free(void *__ptr)

{
  (**(code **)(*(int *)__ptr + 0x10))(__ptr);
  return;
}

