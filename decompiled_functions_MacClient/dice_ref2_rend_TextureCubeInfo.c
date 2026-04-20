/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureCubeInfo::TextureCubeInfo
 * Entry: 00264998
 * Naming: semantic
 */


/* dice::ref2::rend::TextureCubeInfo::TextureCubeInfo(dice::ref2::rend::TextureFormat, unsigned int,
   unsigned int) */

void __thiscall
dice::ref2::rend::TextureCubeInfo::TextureCubeInfo
          (TextureCubeInfo *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a458;
  *(undefined ***)this = &PTR_addRef_00919468;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  return;
}


