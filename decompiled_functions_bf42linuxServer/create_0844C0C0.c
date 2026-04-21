// Original: create
// Cleaned: create
// Address: 0x0844C0C0


/* dice::ref2::rend::MemIndexBlock::create(unsigned int, dice::ref2::rend::IndexFormatFlags,
   unsigned int) */

undefined4 __thiscall
dice::ref2::rend::MemIndexBlock::create
          (MemIndexBlock *this,uint param_1,int param_3,undefined4 param_4)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = param_4;
  *(uint *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_3;
  *(uint *)(this + 0x14) = (uint)(param_3 != 0) * 2 + 2;
  if ((param_1 & 2) == 0) {
    alloc(this);
  }
  return 1;
}

