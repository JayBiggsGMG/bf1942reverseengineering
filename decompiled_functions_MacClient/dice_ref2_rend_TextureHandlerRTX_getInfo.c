/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::getInfo
 * Entry: 0022b4c0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::getInfo(dice::ref2::io::IStream*) */

Texture3DInfo * __thiscall
dice::ref2::rend::TextureHandlerRTX::getInfo(TextureHandlerRTX *this,IStream *param_1)

{
  Texture3DInfo *pTVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14 [5];
  
  io::read(param_1,&local_30);
  io::read(param_1,&local_2c);
  if (local_30 == 0x7a126) {
    io::read(param_1,&local_28);
    io::read(param_1,&local_24);
    io::read(param_1,&local_20);
    io::read(param_1,&local_1c);
    pTVar1 = operator_new(0x1c);
    if (pTVar1 != (Texture3DInfo *)0x0) {
      Texture3DInfo::Texture3DInfo(pTVar1,local_2c,local_1c,local_28,local_24,local_20);
    }
  }
  else if (local_30 == 0x7a127) {
    io::read(param_1,&local_18);
    io::read(param_1,local_14);
    pTVar1 = operator_new(0x14);
    if (pTVar1 != (Texture3DInfo *)0x0) {
      TextureCubeInfo::TextureCubeInfo((TextureCubeInfo *)pTVar1,local_2c,local_14[0],local_18);
    }
  }
  else {
    pTVar1 = (Texture3DInfo *)0x0;
  }
  return pTVar1;
}


