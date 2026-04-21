// Original: update
// Cleaned: update
// Address: 0x0844C510


/* dice::ref2::rend::MemVertexBlock::update(void const*, unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::rend::MemVertexBlock::update
          (MemVertexBlock *this,void *param_1,uint param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = *(int *)(this + 0x1c) * *(int *)(this + 0xc);
  }
  memcpy((void *)(param_2 + *(int *)(this + 8)),param_1,param_3);
  return 1;
}

