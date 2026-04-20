/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::load
 * Entry: 0022acd0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::load(dice::ref2::io::IStream*, dice::ref2::rend::ITexture*)
    */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerRTX::load
          (TextureHandlerRTX *this,IStream *param_1,ITexture *param_2)

{
  bool bVar1;
  ushort *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char cVar11;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar12;
  ulonglong uVar13;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  void *local_40;
  undefined4 local_3c;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  (**(code **)(*(int *)param_2 + 8))(param_2,0x7a125);
  piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a126);
  piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a127);
  io::read(param_1,&local_60);
  io::read(param_1,&local_5c);
  if (piVar4 == (int *)0x0) {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    if (local_60 != 0x7a127) {
      return 0;
    }
    io::read(param_1,&local_48);
    io::read(param_1,&local_44);
    local_40 = (void *)0x0;
    local_3c = 0;
    iVar6 = getBitSize(local_5c);
    uVar12 = 0;
    do {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,uVar12);
      for (uVar13 = 0; (uVar13 & 0xffffffff) < (ulonglong)local_44; uVar13 = uVar13 + 1) {
        cVar11 = (**(code **)(*piVar4 + 0x28))(piVar4,0,local_5c,uVar13,&local_40,0);
        if (cVar11 == '\0') {
          return 0;
        }
        uVar9 = (local_48 * local_48 * iVar6 >> 3) >> ((uint)uVar13 & 0x3f);
        (**(code **)(*(int *)param_1 + 0xc))(param_1,local_40,uVar9);
        iVar7 = getBitSize(local_5c);
        if (iVar7 == 0x10) {
          uVar8 = uVar9 >> 1;
          puVar2 = (ushort *)((int)local_40 + (uVar9 & 0xfffffffe));
          while( true ) {
            bVar1 = uVar8 == 0;
            uVar8 = uVar8 - 1;
            puVar2 = puVar2 + -1;
            if (bVar1) break;
            *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
          }
        }
        else {
          iVar7 = getBitSize(local_5c);
          if (iVar7 == 0x20) {
            uVar8 = uVar9 >> 2;
            puVar3 = (uint *)((int)local_40 + (uVar9 & 0xfffffffc));
            while( true ) {
              bVar1 = uVar8 == 0;
              uVar8 = uVar8 - 1;
              puVar3 = puVar3 + -1;
              if (bVar1) break;
              uVar9 = *puVar3;
              *puVar3 = uVar9 << 0x18 | (uVar9 & 0xff00) << 8 | uVar9 >> 8 & 0xff00 | uVar9 >> 0x18;
            }
          }
          else {
            iVar7 = getBitSize(local_5c);
            if (iVar7 == 0x18) {
              SwapR8G8B8toRGB(local_40,uVar9);
            }
          }
        }
        cVar11 = (**(code **)(*piVar4 + 0x2c))(piVar4,uVar13);
        if (cVar11 == '\0') {
          return 0;
        }
      }
      if (((local_44 == 1) && (uVar9 = (**(code **)(*piVar5 + 0x20))(piVar5), 1 < uVar9)) &&
         (piVar10 = (int *)(**(code **)(*textureManager + 0x60))(), piVar10 != (int *)0x0)) {
        (**(code **)(*piVar10 + 0x10))(piVar10,piVar4);
      }
      uVar12 = uVar12 + 1;
    } while ((uVar12 & 0xffffffff) < 6);
  }
  else {
    if (local_60 != 0x7a126) {
      return 0;
    }
    io::read(param_1,&local_58);
    io::read(param_1,&local_54);
    io::read(param_1,&local_50);
    io::read(param_1,&local_4c);
    local_38 = (void *)0x0;
    local_34 = 0;
    local_30 = 0;
    iVar6 = getBitSize(local_5c);
    for (uVar12 = 0; (uVar12 & 0xffffffff) < (ulonglong)local_4c; uVar12 = uVar12 + 1) {
      cVar11 = (**(code **)(*piVar4 + 0x28))(piVar4,0,local_5c,uVar12,&local_38,0);
      if (cVar11 == '\0') {
        return 0;
      }
      uVar9 = (local_50 * local_58 * local_54 * iVar6 >> 3) >> ((uint)uVar12 & 0x3f);
      (**(code **)(*(int *)param_1 + 0xc))(param_1,local_38,uVar9);
      iVar7 = getBitSize(local_5c);
      if (iVar7 == 0x10) {
        uVar8 = uVar9 >> 1;
        puVar2 = (ushort *)((int)local_38 + (uVar9 & 0xfffffffe));
        while( true ) {
          bVar1 = uVar8 == 0;
          uVar8 = uVar8 - 1;
          puVar2 = puVar2 + -1;
          if (bVar1) break;
          *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
        }
      }
      else {
        iVar7 = getBitSize(local_5c);
        if (iVar7 == 0x20) {
          uVar8 = uVar9 >> 2;
          puVar3 = (uint *)((int)local_38 + (uVar9 & 0xfffffffc));
          while( true ) {
            bVar1 = uVar8 == 0;
            uVar8 = uVar8 - 1;
            puVar3 = puVar3 + -1;
            if (bVar1) break;
            uVar9 = *puVar3;
            *puVar3 = uVar9 << 0x18 | (uVar9 & 0xff00) << 8 | uVar9 >> 8 & 0xff00 | uVar9 >> 0x18;
          }
        }
        else {
          iVar7 = getBitSize(local_5c);
          if (iVar7 == 0x18) {
            SwapR8G8B8toRGB(local_38,uVar9);
          }
        }
      }
      cVar11 = (**(code **)(*piVar4 + 0x2c))(piVar4,uVar12);
      if (cVar11 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}


