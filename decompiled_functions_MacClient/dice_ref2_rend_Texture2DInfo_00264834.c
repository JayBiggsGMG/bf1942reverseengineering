/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture2DInfo::Texture2DInfo
 * Entry: 00264834
 * Naming: semantic
 */


/* dice::ref2::rend::Texture2DInfo::Texture2DInfo(dice::ref2::rend::TextureFormat, unsigned int,
   unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::Texture2DInfo::Texture2DInfo
          (Texture2DInfo *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a458;
  *(undefined ***)this = &PTR_addRef_009194b8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = param_5;
  return;
}


