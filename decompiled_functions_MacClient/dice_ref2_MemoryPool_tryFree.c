/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::tryFree
 * Entry: 00394548
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::tryFree(void*) */

undefined8 __thiscall dice::ref2::MemoryPool::tryFree(MemoryPool *this,void *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 < *(void **)(this + 0x1c)) ||
     ((void *)((int)*(void **)(this + 0x1c) + *(int *)(this + 0xc)) <= param_1)) {
    if (*(MemoryPool **)(this + 0x14) == (MemoryPool *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = tryFree(*(MemoryPool **)(this + 0x14),param_1);
    }
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
    *(void **)(this + 0x20) = param_1;
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
    uVar1 = 1;
  }
  return uVar1;
}


