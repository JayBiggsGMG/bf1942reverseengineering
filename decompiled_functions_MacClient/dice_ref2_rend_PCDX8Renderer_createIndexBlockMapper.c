/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createIndexBlockMapper
 * Entry: 00238a60
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createIndexBlockMapper(dice::ref2::rend::DX8BlockManager*,
   dice::ref2::rend::IDX8BlockClusterImpl*, IDirect3DDevice8*, unsigned int, unsigned int) */

PCDX8IndexBlockMapper * __thiscall
dice::ref2::rend::PCDX8Renderer::createIndexBlockMapper
          (PCDX8Renderer *this,DX8BlockManager *param_1,IDX8BlockClusterImpl *param_2,
          IDirect3DDevice8 *param_3,uint param_4,uint param_5)

{
  PCDX8IndexBlockMapper *this_00;
  
  this_00 = operator_new(0x3c);
  if (this_00 != (PCDX8IndexBlockMapper *)0x0) {
    PCDX8IndexBlockMapper::PCDX8IndexBlockMapper(this_00,param_1,param_2,param_3,param_4,param_5);
  }
  return this_00;
}


