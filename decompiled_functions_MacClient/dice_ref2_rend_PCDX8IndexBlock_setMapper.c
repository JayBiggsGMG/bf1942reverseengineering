/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::setMapper
 * Entry: 002334ec
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::setMapper(dice::ref2::rend::IDX8IndexBlockMapperImpl*) */

void __thiscall
dice::ref2::rend::PCDX8IndexBlock::setMapper
          (PCDX8IndexBlock *this,IDX8IndexBlockMapperImpl *param_1)

{
  *(IDX8IndexBlockMapperImpl **)(this + 0x30) = param_1;
  return;
}


