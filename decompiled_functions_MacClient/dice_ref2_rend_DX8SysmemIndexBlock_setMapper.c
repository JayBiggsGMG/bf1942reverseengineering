/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::setMapper
 * Entry: 002536a4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::setMapper(dice::ref2::rend::IDX8IndexBlockMapperImpl*) */

void __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::setMapper
          (DX8SysmemIndexBlock *this,IDX8IndexBlockMapperImpl *param_1)

{
  *(IDX8IndexBlockMapperImpl **)(this + 0x30) = param_1;
  return;
}


