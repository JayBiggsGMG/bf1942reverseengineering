// Original: update
// Cleaned: update
// Address: 0x0844C000


/* dice::ref2::rend::MemIndexBlock::update(void const*, unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::rend::MemIndexBlock::update(MemIndexBlock *this,void *param_1,uint param_2,uint param_3)

{
  if (((byte)this[0x18] & 2) != 0) {
    resizeDynamic(this,param_3);
  }
  if (param_3 == 0) {
    param_3 = *(int *)(this + 0x10) * *(int *)(this + 0x14);
  }
  memcpy((void *)(param_2 + *(int *)(this + 0xc)),param_1,param_3);
  return 1;
}

