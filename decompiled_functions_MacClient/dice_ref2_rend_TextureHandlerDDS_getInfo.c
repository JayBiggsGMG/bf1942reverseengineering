/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::getInfo
 * Entry: 0022a628
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::getInfo(dice::ref2::io::IStream*) */

Texture3DInfo * __thiscall
dice::ref2::rend::TextureHandlerDDS::getInfo(TextureHandlerDDS *this,IStream *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar7;
  int *piVar4;
  uint uVar5;
  Texture3DInfo *pTVar6;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  int iStack_118;
  int local_114 [6];
  undefined4 local_fc;
  int *local_98;
  int local_90;
  DDSURFACEDESC2 local_8c [4];
  uint local_88 [34];
  
  cVar7 = readHeader(this,local_8c,param_1);
  if (cVar7 == '\0') {
    pTVar6 = (Texture3DInfo *)0x0;
  }
  else {
    lVar10 = 0xf;
    piVar2 = &local_90;
    piVar3 = &iStack_118;
    do {
      piVar8 = piVar3;
      piVar4 = piVar2;
      iVar1 = piVar4[2];
      piVar8[1] = piVar4[1];
      piVar8[2] = iVar1;
      lVar10 = lVar10 + -1;
      piVar2 = piVar4 + 2;
      piVar3 = piVar8 + 2;
    } while (lVar10 != 0);
    piVar8[3] = piVar4[3];
    local_98 = &local_90;
    cVar7 = getTextureFormat(this,local_114[0],local_114[1],local_114[2],local_114[3],local_114[4],
                             local_114[5],local_fc);
    if (cVar7 == '\0') {
      pTVar6 = (Texture3DInfo *)0x0;
    }
    else {
      uVar5 = (**(code **)(*textureManager + 0x48))();
      if (local_90 - 0xcU < 5) {
        for (uVar9 = 0; (local_88[2] >> (uVar9 & 0x3f) != 4 && (local_88[1] >> (uVar9 & 0x3f) != 4))
            ; uVar9 = uVar9 + 1) {
        }
        if (uVar9 < uVar5) {
          uVar5 = uVar9;
        }
      }
      if (local_88[5] <= uVar5) {
        uVar5 = local_88[5] - 1;
      }
      if (local_88[2] < 0x41) {
        uVar5 = 0;
      }
      local_88[5] = local_88[5] - uVar5;
      if (((local_88[0] & 0x800000) == 0) || (local_88[4] == 0)) {
        local_88[2] = local_88[2] >> (uVar5 & 0x3f);
        local_88[1] = local_88[1] >> (uVar5 & 0x3f);
        if (local_88[2] == 0) {
          local_88[2] = 1;
        }
        if (local_88[1] == 0) {
          local_88[1] = 1;
        }
        pTVar6 = operator_new(0x18);
        if (pTVar6 != (Texture3DInfo *)0x0) {
          Texture2DInfo::Texture2DInfo
                    ((Texture2DInfo *)pTVar6,local_90,local_88[5],local_88[2],local_88[1]);
        }
      }
      else {
        local_88[4] = local_88[4] >> (uVar5 & 0x3f);
        local_88[2] = local_88[2] >> (uVar5 & 0x3f);
        local_88[1] = local_88[1] >> (uVar5 & 0x3f);
        if (local_88[2] == 0) {
          local_88[2] = 1;
        }
        if (local_88[1] == 0) {
          local_88[1] = 1;
        }
        if (local_88[4] == 0) {
          local_88[4] = 1;
        }
        pTVar6 = operator_new(0x1c);
        if (pTVar6 != (Texture3DInfo *)0x0) {
          Texture3DInfo::Texture3DInfo
                    (pTVar6,local_90,local_88[5],local_88[2],local_88[1],local_88[4]);
        }
      }
    }
  }
  return pTVar6;
}


