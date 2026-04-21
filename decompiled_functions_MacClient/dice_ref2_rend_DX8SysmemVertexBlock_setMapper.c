/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::setMapper
 * Entry: 00253fb0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::setMapper(dice::ref2::rend::IDX8VertexBlockMapperImpl*)
    */

void __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::setMapper
          (DX8SysmemVertexBlock *this,IDX8VertexBlockMapperImpl *param_1)

{
  *(IDX8VertexBlockMapperImpl **)(this + 0x38) = param_1;
  return;
}


