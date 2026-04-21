/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::unlock
 * Entry: 002533e0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::unlock() */

void __thiscall dice::ref2::rend::DX8SysmemIndexBlock::unlock(DX8SysmemIndexBlock *this)

{
  if ((*(uint *)(this + 0x24) & 1) != 0) {
    this[0x20] = (DX8SysmemIndexBlock)0x0;
  }
  (**(code **)(*(int *)this + 0x58))(this);
  this[0xc] = (DX8SysmemIndexBlock)0x1;
  return;
}


