/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createVertexBlock
 * Entry: 00238ac4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createVertexBlock(dice::ref2::rend::DX8BlockManager*, unsigned
   int, unsigned int, unsigned int) */

DX8SysmemVertexBlock * __thiscall
dice::ref2::rend::PCDX8Renderer::createVertexBlock
          (PCDX8Renderer *this,DX8BlockManager *param_1,uint param_2,uint param_3,uint param_4)

{
  DX8SysmemVertexBlock *this_00;
  
  if ((param_2 & 0x20) == 0) {
    this_00 = operator_new(0x50);
    if (this_00 != (DX8SysmemVertexBlock *)0x0) {
      PCDX8VertexBlock::PCDX8VertexBlock
                ((PCDX8VertexBlock *)this_00,param_1,param_2,param_3,param_4);
    }
  }
  else {
    this_00 = operator_new(0x48);
    if (this_00 != (DX8SysmemVertexBlock *)0x0) {
      DX8SysmemVertexBlock::DX8SysmemVertexBlock(this_00,param_1,param_2,param_3,param_4);
    }
  }
  return this_00;
}


