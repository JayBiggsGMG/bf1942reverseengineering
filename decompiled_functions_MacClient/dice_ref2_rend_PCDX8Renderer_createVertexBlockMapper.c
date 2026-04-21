/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createVertexBlockMapper
 * Entry: 002389f4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createVertexBlockMapper(dice::ref2::rend::DX8BlockManager*,
   dice::ref2::rend::IDX8BlockClusterImpl*, IDirect3DDevice8*, unsigned int, unsigned int) */

PCDX8VertexBlockMapper * __thiscall
dice::ref2::rend::PCDX8Renderer::createVertexBlockMapper
          (PCDX8Renderer *this,DX8BlockManager *param_1,IDX8BlockClusterImpl *param_2,
          IDirect3DDevice8 *param_3,uint param_4,uint param_5)

{
  PCDX8VertexBlockMapper *this_00;
  
  this_00 = operator_new(0x5c);
  if (this_00 != (PCDX8VertexBlockMapper *)0x0) {
    PCDX8VertexBlockMapper::PCDX8VertexBlockMapper
              (this_00,this,param_1,param_2,param_3,param_4,param_5);
  }
  return this_00;
}


