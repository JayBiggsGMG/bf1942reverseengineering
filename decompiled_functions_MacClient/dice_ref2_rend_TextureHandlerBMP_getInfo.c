/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::getInfo
 * Entry: 00229584
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::getInfo(dice::ref2::io::IStream*) */

Texture2DInfo * __thiscall
dice::ref2::rend::TextureHandlerBMP::getInfo(TextureHandlerBMP *this,IStream *param_1)

{
  Texture2DInfo *pTVar1;
  short local_50 [8];
  tagBITMAPINFOHEADER atStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  short local_32;
  int local_30;
  
  (**(code **)(*(int *)param_1 + 0xc))(param_1,local_50,0xe);
  (**(code **)(*(int *)param_1 + 0xc))(param_1,atStack_40,0x28);
  SwapBMPFileHeader((tagBITMAPFILEHEADER *)local_50);
  SwapBMPInfoHeader(atStack_40);
  if (((local_50[0] == 0x4d42) && (local_30 == 0)) && (local_32 == 0x18)) {
    pTVar1 = operator_new(0x18);
    if (pTVar1 != (Texture2DInfo *)0x0) {
      Texture2DInfo::Texture2DInfo(pTVar1,1,0,local_3c,local_38);
    }
  }
  else {
    pTVar1 = (Texture2DInfo *)0x0;
  }
  return pTVar1;
}


