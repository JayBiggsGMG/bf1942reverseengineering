/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture3DInfo::Texture3DInfo
 * Entry: 002648e0
 * Naming: semantic
 */


/* dice::ref2::rend::Texture3DInfo::Texture3DInfo(dice::ref2::rend::TextureFormat, unsigned int,
   unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::Texture3DInfo::Texture3DInfo
          (Texture3DInfo *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a458;
  *(undefined ***)this = &PTR_addRef_0091948c;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x18) = param_6;
  return;
}


