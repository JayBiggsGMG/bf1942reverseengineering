/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::update
 * Entry: 002493c0
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::update(void const*, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::MemVertexBlock::update
          (MemVertexBlock *this,void *param_1,uint param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = *(int *)(this + 0xc) * *(int *)(this + 0x1c);
  }
  _memcpy((void *)(*(int *)(this + 8) + param_2),param_1,param_3);
  return 1;
}


