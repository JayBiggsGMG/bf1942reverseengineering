/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::queryInterface
 * Entry: 00843e3c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::queryInterface(unsigned int) const */

DX8SysmemIndexBlock * __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::queryInterface(DX8SysmemIndexBlock *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a122)) && (param_1 != 0x10c98a)) &&
     ((code *)param_1 != FUN_0010c8f4)) {
    this = (DX8SysmemIndexBlock *)0x0;
  }
  return this;
}


