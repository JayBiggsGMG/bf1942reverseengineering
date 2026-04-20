// Original: alloc
// Cleaned: func_08367140
// Address: 0x08367140


/* dice::ref2::MemoryPoolIndexable::alloc(unsigned int) */

int __thiscall dice::ref2::MemoryPoolIndexable::alloc(MemoryPoolIndexable *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  MemoryPoolIndexable *this_00;
  
  this_00 = *(MemoryPoolIndexable **)(this + 0x10);
  if ((int)this_00 <= *(int *)(this + 0x14)) {
    iVar4 = *(int *)(this + 0x24);
    do {
      iVar2 = (int)this_00 >> 5;
      if ((((uint)this_00 & 0x1f) == 0) && (*(int *)(iVar4 + iVar2 * 4) == -1)) {
        this_00 = this_00 + 0x1f;
      }
      else {
        uVar5 = 1 << ((byte)this_00 & 0x1f);
        uVar1 = *(uint *)(iVar4 + iVar2 * 4);
        if ((uVar5 & uVar1) == 0) {
          *(uint *)(iVar4 + iVar2 * 4) = uVar1 | uVar5;
          *(MemoryPoolIndexable **)(this + 0x10) = this_00 + 1;
          return (int)this_00 * *(int *)(this + 0x18) + *(int *)(this + 0x20);
        }
      }
      this_00 = this_00 + 1;
    } while ((int)this_00 <= *(int *)(this + 0x14));
  }
  *(MemoryPoolIndexable **)(this + 0x10) = this_00;
  piVar3 = *(int **)(this + 8);
  if (piVar3 == (int *)0x0) {
    this_00 = operator_new(0x2c);
    MemoryPoolIndexable(this_00);
    *(MemoryPoolIndexable **)(this + 8) = this_00;
    (**(code **)(*(int *)this_00 + 0x1c))
              (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),
               this[0x28]);
    piVar3 = *(int **)(this + 8);
    piVar3[3] = (int)this;
  }
  iVar4 = (**(code **)(*piVar3 + 0xc))(*(undefined4 *)(this + 8),param_1,this_00,this_00);
  return iVar4;
}

