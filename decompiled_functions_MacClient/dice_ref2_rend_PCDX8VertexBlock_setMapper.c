/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::setMapper
 * Entry: 00242880
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::setMapper(dice::ref2::rend::IDX8VertexBlockMapperImpl*) */

void __thiscall
dice::ref2::rend::PCDX8VertexBlock::setMapper
          (PCDX8VertexBlock *this,IDX8VertexBlockMapperImpl *param_1)

{
  undefined4 uVar1;
  
  *(IDX8VertexBlockMapperImpl **)(this + 0x38) = param_1;
  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0x10c9b2);
  *(undefined4 *)(this + 0x3c) = uVar1;
  return;
}


