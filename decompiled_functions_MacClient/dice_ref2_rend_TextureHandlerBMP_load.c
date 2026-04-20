/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::load
 * Entry: 0022935c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::load(dice::ref2::io::IStream*, dice::ref2::rend::ITexture*)
    */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerBMP::load
          (TextureHandlerBMP *this,IStream *param_1,ITexture *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar5;
  int *piVar4;
  longlong lVar6;
  uint local_60;
  uint local_5c;
  short local_58 [8];
  tagBITMAPINFOHEADER atStack_48 [4];
  uint local_44;
  int local_40;
  short local_3a;
  int local_38;
  
  piVar1 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a125);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0xc))(param_1,local_58,0xe);
    (**(code **)(*(int *)param_1 + 0xc))(param_1,atStack_48,0x28);
    SwapBMPFileHeader((tagBITMAPFILEHEADER *)local_58);
    SwapBMPInfoHeader(atStack_48);
    if ((((local_58[0] == 0x4d42) && (local_38 == 0)) && (local_3a == 0x18)) &&
       ((uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1), local_44 == uVar2 &&
        (iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1), local_40 == iVar3)))) {
      local_60 = 0;
      local_5c = 0;
      cVar5 = (**(code **)(*piVar1 + 0x28))(piVar1,0,1,0,&local_60,0);
      if (cVar5 == '\0') {
        return 0;
      }
      lVar6 = (ulonglong)local_60 + (longlong)(int)local_5c * (longlong)(local_40 + -1);
      for (iVar3 = 0; iVar3 < local_40; iVar3 = iVar3 + 1) {
        (**(code **)(*(int *)param_1 + 0xc))
                  (param_1,lVar6,((ulonglong)local_44 & 0x3fffffff) * 4 - (ulonglong)local_44);
        lVar6 = lVar6 - (ulonglong)local_5c;
      }
      piVar4 = (int *)(**(code **)(*textureManager + 0x60))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x10))(piVar4,piVar1);
      }
      cVar5 = (**(code **)(*piVar1 + 0x2c))(piVar1,0);
      if (cVar5 != '\0') {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


