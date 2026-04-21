/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::alloc
 * Entry: 00394854
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::alloc(unsigned long) */

longlong __thiscall dice::ref2::MemoryPoolIndexable::alloc(MemoryPoolIndexable *this,ulong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  MemoryPoolIndexable *this_00;
  longlong lVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(this + 0x10);
  do {
    if (*(int *)(this + 0x14) < (int)uVar5) {
      *(uint *)(this + 0x10) = uVar5;
      if (*(int *)(this + 8) == 0) {
        this_00 = operator_new(0x2c);
        if (this_00 != (MemoryPoolIndexable *)0x0) {
          MemoryPoolIndexable(this_00);
        }
        *(MemoryPoolIndexable **)(this + 8) = this_00;
        (**(code **)(*(int *)this_00 + 0x1c))
                  (this_00,*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),this[0x28]);
        *(MemoryPoolIndexable **)(*(int *)(this + 8) + 0xc) = this;
      }
      lVar4 = (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),param_1);
      return lVar4;
    }
    if (((uVar5 & 0x1f) == 0) && (*(int *)(*(int *)(this + 0x24) + ((int)uVar5 >> 5) * 4) == -1)) {
      uVar5 = uVar5 + 0x1f;
    }
    else {
      iVar2 = ((int)uVar5 >> 5) * 4;
      uVar1 = *(uint *)(*(int *)(this + 0x24) + iVar2);
      uVar3 = 1 << (uVar5 & 0x1f);
      if ((uVar3 & uVar1) == 0) {
        *(uint *)(*(int *)(this + 0x24) + iVar2) = uVar1 | uVar3;
        *(uint *)(this + 0x10) = uVar5 + 1;
        return (ulonglong)*(uint *)(this + 0x20) +
               (longlong)(int)uVar5 * (longlong)*(int *)(this + 0x18);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


