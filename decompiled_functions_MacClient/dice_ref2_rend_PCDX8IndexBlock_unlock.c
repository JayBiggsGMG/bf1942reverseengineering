/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::unlock
 * Entry: 002331a8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::unlock() */

void __thiscall dice::ref2::rend::PCDX8IndexBlock::unlock(PCDX8IndexBlock *this)

{
  if ((*(uint *)(this + 0x24) & 1) != 0) {
    this[0x20] = (PCDX8IndexBlock)0x0;
  }
  (**(code **)(*(int *)this + 0x58))(this);
  this[0xc] = (PCDX8IndexBlock)0x1;
  return;
}


