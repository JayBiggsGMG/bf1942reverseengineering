/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::loadCompressed
 * Entry: 0022c928
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::loadCompressed(dice::ref2::rend::TextureHandlerTarga::Header,
   int, dice::ref2::io::IStream*, dice::ref2::rend::TEX2DDATA) */

undefined8
dice::ref2::rend::TextureHandlerTarga::loadCompressed
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined8 param_7,int *param_8)

{
  short sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  short sStack00000028;
  short sStack0000002a;
  undefined4 uStack0000002c;
  int in_stack_00000038;
  int in_stack_0000003c;
  byte local_40 [4];
  undefined4 local_3c;
  
  iVar5 = 0;
  sStack0000002a = (short)param_5;
  sStack00000028 = (short)((uint)param_5 >> 0x10);
  sVar1 = sStack00000028;
  lVar6 = (longlong)sStack0000002a + -1;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  _sStack00000028 = param_5;
  uStack0000002c = param_6;
  do {
    while( true ) {
      (**(code **)(*param_8 + 0xc))(param_8,local_40,1);
      sVar4 = (size_t)param_7;
      if (0x7f < local_40[0]) break;
      local_40[0] = local_40[0] + 1;
      for (iVar3 = 0; iVar3 < (int)(uint)local_40[0]; iVar3 = iVar3 + 1) {
        (**(code **)(*param_8 + 0xc))(param_8,&local_3c,param_7);
        if (sVar4 == 4) {
          local_3c = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 |
                     (local_3c >> 0x10 & 0xff) << 8 | local_3c >> 0x18;
        }
        else if (sVar4 == 3) {
          swap<unsigned_char>((uchar *)&local_3c,(uchar *)((int)&local_3c + 2));
        }
        iVar2 = iVar5 * sVar4;
        iVar5 = iVar5 + 1;
        _memcpy((void *)(in_stack_00000038 + iVar2),&local_3c,sVar4);
        if (iVar5 == sVar1) {
          lVar6 = lVar6 + -1;
          in_stack_00000038 = in_stack_00000038 + in_stack_0000003c;
          iVar5 = 0;
          if (lVar6 < 0) {
            return 1;
          }
        }
      }
    }
    local_40[0] = local_40[0] + 0x81;
    (**(code **)(*param_8 + 0xc))(param_8,&local_3c,param_7);
    if (sVar4 == 4) {
      local_3c = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8
                 | local_3c >> 0x18;
    }
    else if (sVar4 == 3) {
      swap<unsigned_char>((uchar *)&local_3c,(uchar *)((int)&local_3c + 2));
    }
    for (iVar3 = 0; iVar3 < (int)(uint)local_40[0]; iVar3 = iVar3 + 1) {
      iVar2 = iVar5 * sVar4;
      iVar5 = iVar5 + 1;
      _memcpy((void *)(in_stack_00000038 + iVar2),&local_3c,sVar4);
      if (iVar5 == sVar1) {
        lVar6 = lVar6 + -1;
        in_stack_00000038 = in_stack_00000038 + in_stack_0000003c;
        iVar5 = 0;
        if (lVar6 < 0) {
          return 1;
        }
      }
    }
  } while( true );
}


