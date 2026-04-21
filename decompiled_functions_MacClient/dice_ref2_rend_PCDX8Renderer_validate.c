/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::validate
 * Entry: 00235644
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::validate(unsigned int*) */

ulonglong dice::ref2::rend::PCDX8Renderer::validate(uint *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*(int *)param_1[0x24] + 0x100))();
  return (ulonglong)(lVar1 << 0x20) >> 0x3f ^ 1;
}


