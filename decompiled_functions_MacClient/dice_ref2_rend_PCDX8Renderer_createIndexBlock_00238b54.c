/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createIndexBlock
 * Entry: 00238b54
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createIndexBlock(dice::ref2::rend::DX8BlockManager*, unsigned
   int, dice::ref2::rend::IndexFormatFlags, unsigned int) */

DX8SysmemIndexBlock * __thiscall
dice::ref2::rend::PCDX8Renderer::createIndexBlock
          (undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
          undefined8 param_5)

{
  DX8SysmemIndexBlock *pDVar1;
  
  if ((param_3 & 0x20) == 0) {
    pDVar1 = operator_new(0x38);
    if (pDVar1 != (DX8SysmemIndexBlock *)0x0) {
      PCDX8IndexBlock::PCDX8IndexBlock((PCDX8IndexBlock *)pDVar1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    pDVar1 = operator_new(0x38);
    if (pDVar1 != (DX8SysmemIndexBlock *)0x0) {
      DX8SysmemIndexBlock::DX8SysmemIndexBlock(pDVar1,param_2,param_3,param_4,param_5);
    }
  }
  return pDVar1;
}


