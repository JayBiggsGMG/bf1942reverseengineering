/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::getInfo
 * Entry: 0022c474
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::getInfo(dice::ref2::io::IStream*) */

Texture2DInfo * __thiscall
dice::ref2::rend::TextureHandlerTarga::getInfo(TextureHandlerTarga *this,IStream *param_1)

{
  char cVar2;
  Texture2DInfo *pTVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar2 = loadHeader(this,param_1,(Header *)&local_2c);
  if (cVar2 == '\0') {
    pTVar1 = (Texture2DInfo *)0x0;
  }
  else {
    cVar2 = getFormat(this,local_2c,local_28,local_24,local_20,local_1c,&local_30);
    if (cVar2 == '\0') {
      pTVar1 = (Texture2DInfo *)0x0;
    }
    else {
      pTVar1 = operator_new(0x18);
      if (pTVar1 != (Texture2DInfo *)0x0) {
        Texture2DInfo::Texture2DInfo(pTVar1,local_30,0,local_20._0_2_,local_20._2_2_);
      }
    }
  }
  return pTVar1;
}


