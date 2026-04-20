/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::lock
 * Entry: 00248e44
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::MemIndexBlock::lock(MemIndexBlock *this,void **param_1,uint param_2,uint param_3)

{
  if ((*(uint *)(this + 0x18) & 2) != 0) {
    resizeDynamic(this,param_3);
  }
  *param_1 = (void *)(*(int *)(this + 0xc) + param_2);
  return 1;
}


