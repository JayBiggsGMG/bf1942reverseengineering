/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::update
 * Entry: 00248eb0
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::update(void const*, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::MemIndexBlock::update(MemIndexBlock *this,void *param_1,uint param_2,uint param_3)

{
  if ((*(uint *)(this + 0x18) & 2) != 0) {
    resizeDynamic(this,param_3);
  }
  if (param_3 == 0) {
    param_3 = *(int *)(this + 0x10) * *(int *)(this + 0x14);
  }
  _memcpy((void *)(*(int *)(this + 0xc) + param_2),param_1,param_3);
  return 1;
}


