/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::free
 * Entry: 00394980
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::free(void*) */

void __thiscall dice::ref2::MemoryPoolIndexable::free(MemoryPoolIndexable *this,void *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ((int)param_1 - *(int *)(this + 0x20)) / *(int *)(this + 0x18);
  if (((int)uVar1 < 0) || (*(int *)(this + 0x1c) <= (int)uVar1)) {
    (**(code **)(**(int **)(this + 8) + 0x10))();
  }
  else {
    iVar2 = ((int)uVar1 >> 5) * 4;
    *(uint *)(*(int *)(this + 0x24) + iVar2) =
         *(uint *)(*(int *)(this + 0x24) + iVar2) & ~(1 << (uVar1 & 0x1f));
    if ((int)uVar1 < *(int *)(this + 0x10)) {
      *(uint *)(this + 0x10) = uVar1;
    }
    if (*(int *)(this + 0x14) < (int)uVar1) {
      *(uint *)(this + 0x14) = uVar1;
    }
    if (((this[0x28] != (MemoryPoolIndexable)0x0) && (*(int *)(this + 0x10) < 1)) &&
       (*(int *)(this + 0x1c) + -1 <= *(int *)(this + 0x14))) {
      *(undefined4 *)(*(int *)(this + 0xc) + 8) = *(undefined4 *)(this + 8);
      *(undefined4 *)(*(int *)(this + 8) + 0xc) = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 8) = 0;
      if (this != (MemoryPoolIndexable *)0x0) {
        (**(code **)(*(int *)this + 0x24))();
      }
    }
  }
  return;
}


