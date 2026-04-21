/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::loadUncompressed
 * Entry: 0022c78c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::loadUncompressed(dice::ref2::rend::TextureHandlerTarga::Header,
   int, dice::ref2::io::IStream*, dice::ref2::rend::TEX2DDATA) */

undefined8
dice::ref2::rend::TextureHandlerTarga::loadUncompressed
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7,int *param_8)

{
  bool bVar1;
  uint uVar2;
  short sVar3;
  uint *puVar4;
  ulonglong uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  short sStack00000028;
  short sStack0000002a;
  undefined4 uStack0000002c;
  int in_stack_00000038;
  int in_stack_0000003c;
  
  uStack0000002c._1_1_ = (byte)((uint)param_6 >> 0x10);
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  _sStack00000028 = param_5;
  uStack0000002c = param_6;
  if ((((ulonglong)uStack0000002c._1_1_ << 0x20) >> 0x25 & 1) == 0) {
    sStack00000028 = (short)((uint)param_5 >> 0x10);
    iVar9 = (int)sStack00000028;
    sStack0000002a = (short)param_5;
    sVar3 = sStack0000002a;
    uVar5 = (longlong)(int)sStack00000028 * (longlong)param_7;
    for (iVar8 = 0; iVar8 < sVar3; iVar8 = iVar8 + 1) {
      iVar7 = in_stack_0000003c * ((sVar3 - iVar8) + -1);
      uVar10 = (**(code **)(*param_8 + 0xc))(param_8,in_stack_00000038 + iVar7,uVar5);
      if ((uVar5 & 0xffffffff) != (uVar10 & 0xffffffff)) {
        return 0;
      }
      pvVar6 = (void *)(in_stack_00000038 + iVar7);
      if (param_7 == 4) {
        puVar4 = (uint *)((int)pvVar6 + iVar9 * 4);
        iVar7 = iVar9;
        while( true ) {
          bVar1 = iVar7 == 0;
          iVar7 = iVar7 + -1;
          puVar4 = puVar4 + -1;
          if (bVar1) break;
          uVar2 = *puVar4;
          *puVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
      }
      else if (param_7 == 3) {
        SwapR8G8B8toRGB(pvVar6,(ulong)uVar5);
      }
    }
  }
  else {
    for (iVar8 = 0; iVar8 < sStack0000002a; iVar8 = iVar8 + 1) {
      iVar9 = (int)sStack00000028;
      uVar10 = (longlong)(int)sStack00000028 * (longlong)param_7;
      uVar5 = (**(code **)(*param_8 + 0xc))
                        (param_8,in_stack_00000038 + iVar8 * in_stack_0000003c,uVar10);
      if ((uVar10 & 0xffffffff) != (uVar5 & 0xffffffff)) {
        return 0;
      }
      pvVar6 = (void *)(in_stack_00000038 + iVar8 * in_stack_0000003c);
      if (param_7 == 4) {
        puVar4 = (uint *)((int)pvVar6 + iVar9 * 4);
        while( true ) {
          bVar1 = iVar9 == 0;
          iVar9 = iVar9 + -1;
          puVar4 = puVar4 + -1;
          if (bVar1) break;
          uVar2 = *puVar4;
          *puVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
      }
      else if (param_7 == 3) {
        SwapR8G8B8toRGB(pvVar6,(ulong)uVar10);
      }
    }
  }
  return 1;
}


