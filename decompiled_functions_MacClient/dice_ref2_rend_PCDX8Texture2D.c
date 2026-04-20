/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D
 * Entry: 002396a0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D(dice::ref2::rend::PCDX8TextureManager*, unsigned
   int, unsigned int, unsigned int, dice::ref2::rend::TextureFormat, unsigned int, std::string
   const&) */

void __thiscall
dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D
          (PCDX8Texture2D *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,string *param_8)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009691c8;
  *(undefined **)this = &DAT_00969180;
  *(undefined **)(this + 0x10) = &DAT_00966b88;
  *(undefined **)(this + 0x10) = &DAT_00969ad4;
  *(undefined **)(this + 0x14) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091497c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914a20;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914a5c;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  std::string::assign((string *)(this + 0x70),param_8);
  init(this,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


