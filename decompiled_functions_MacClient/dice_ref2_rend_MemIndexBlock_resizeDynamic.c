/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::resizeDynamic
 * Entry: 00249014
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::resizeDynamic(unsigned int) */

void __thiscall dice::ref2::rend::MemIndexBlock::resizeDynamic(MemIndexBlock *this,uint param_1)

{
  if ((ulonglong)*(uint *)(this + 0x10) < (ulonglong)param_1 / (ulonglong)*(uint *)(this + 0x14)) {
    *(int *)(this + 0x10) = (int)((ulonglong)param_1 / (ulonglong)*(uint *)(this + 0x14));
    alloc(this);
  }
  return;
}


