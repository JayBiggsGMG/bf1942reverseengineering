/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::readHeader
 * Entry: 0022a900
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::readHeader(dice::ref2::rend::TextureHandlerDDS::DDSURFACEDESC2&,
   dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerDDS::readHeader
          (TextureHandlerDDS *this,DDSURFACEDESC2 *param_1,IStream *param_2)

{
  bool bVar1;
  uint uVar2;
  DDSURFACEDESC2 *pDVar3;
  int iVar5;
  undefined8 uVar4;
  uint local_20 [8];
  
  iVar5 = (**(code **)(*(int *)param_2 + 0xc))(param_2,local_20,4);
  if (iVar5 == 4) {
    local_20[0] = local_20[0] << 0x18 | (local_20[0] >> 8 & 0xff) << 0x10 |
                  (local_20[0] >> 0x10 & 0xff) << 8 | local_20[0] >> 0x18;
    if (local_20[0] == 0x20534444) {
      iVar5 = (**(code **)(*(int *)param_2 + 0xc))(param_2,param_1,0x7c);
      if (iVar5 == 0x7c) {
        pDVar3 = param_1 + 0x7c;
        iVar5 = 0x1f;
        while( true ) {
          bVar1 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          pDVar3 = pDVar3 + -4;
          if (bVar1) break;
          uVar2 = *(uint *)pDVar3;
          *(uint *)pDVar3 =
               uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        if (*(int *)(param_1 + 0x18) == 0) {
          *(undefined4 *)(param_1 + 0x18) = 1;
        }
        if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) == 0)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


