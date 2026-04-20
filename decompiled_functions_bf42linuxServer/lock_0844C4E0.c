// Original: lock
// Cleaned: lock
// Address: 0x0844C4E0


/* dice::ref2::rend::MemVertexBlock::lock(void**, unsigned int, unsigned int) */

undefined4 dice::ref2::rend::MemVertexBlock::lock(void **param_1,uint param_2,uint param_3)

{
  *(uint *)param_2 = (int)param_1[2] + param_3;
  return 1;
}

