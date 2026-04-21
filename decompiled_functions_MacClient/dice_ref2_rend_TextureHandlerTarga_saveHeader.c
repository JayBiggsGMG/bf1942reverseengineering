/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::saveHeader
 * Entry: 0022c69c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::saveHeader(dice::ref2::io::IStream*,
   dice::ref2::rend::TextureHandlerTarga::Header) */

ulonglong dice::ref2::rend::TextureHandlerTarga::saveHeader
                    (undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 uStack00000020;
  undefined1 uStack00000021;
  undefined1 uStack00000022;
  undefined1 uStack00000023;
  undefined1 uStack00000024;
  undefined2 uStack00000025;
  undefined1 uStack00000027;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000031;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  
  uStack00000020 = (undefined1)((uint)param_3 >> 0x18);
  uStack00000021 = (undefined1)((uint)param_3 >> 0x10);
  uStack00000022 = (undefined1)((uint)param_3 >> 8);
  uStack00000023 = (undefined1)param_3;
  uStack00000024 = (undefined1)((uint)param_4 >> 0x18);
  uStack00000025 = (undefined2)((uint)param_4 >> 8);
  uStack00000027 = (undefined1)param_4;
  local_4c = uStack00000023;
  local_4a = (undefined1)((uint)param_4 >> 0x10);
  uStack00000030 = (undefined1)((uint)param_7 >> 0x18);
  uStack00000031 = (undefined1)((uint)param_7 >> 0x10);
  local_50 = uStack00000020;
  local_4f = uStack00000021;
  local_4e = uStack00000022;
  local_4d = uStack00000024;
  local_4b = (undefined1)((uint)param_4 >> 8);
  local_49 = uStack00000027;
  local_48 = (undefined1)((uint)param_5 >> 0x10);
  local_47 = (undefined1)((uint)param_5 >> 0x18);
  local_46 = (undefined1)param_5;
  local_45 = (undefined1)((uint)param_5 >> 8);
  local_44 = (undefined1)((uint)param_6 >> 0x10);
  local_43 = (undefined1)((uint)param_6 >> 0x18);
  local_42 = (undefined1)param_6;
  local_41 = (undefined1)((uint)param_6 >> 8);
  local_40 = uStack00000030;
  local_3f = uStack00000031;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  _uStack00000030 = param_7;
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,&local_50,0x12);
  return (ulonglong)(LZCOUNT(0x12 - iVar1) << 0x20) >> 0x25;
}


