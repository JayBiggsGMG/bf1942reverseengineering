// Original: lock
// Cleaned: lock
// Address: 0x0844BFA0


/* dice::ref2::rend::MemIndexBlock::lock(void**, unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::rend::MemIndexBlock::lock(MemIndexBlock *this,void **param_1,uint param_2,uint param_3)

{
  if (((byte)this[0x18] & 2) != 0) {
    resizeDynamic(this,param_3);
  }
  *param_1 = (void *)(param_2 + *(int *)(this + 0xc));
  return 1;
}

