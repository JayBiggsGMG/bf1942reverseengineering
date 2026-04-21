/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::PCDX8TextureDepth2D
 * Entry: 0023d748
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::PCDX8TextureDepth2D(dice::ref2::rend::PCDX8TextureManager&,
   unsigned int, unsigned int, dice::ref2::rend::TextureFormat, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::PCDX8TextureDepth2D
          (PCDX8TextureDepth2D *this,undefined4 param_1,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009691c8;
  *(undefined **)this = &DAT_00969180;
  *(undefined **)(this + 0x10) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00914cb0;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914d18;
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 0x18) = param_1;
  init(this,param_3,param_4,param_5,param_6,param_7);
  return;
}


