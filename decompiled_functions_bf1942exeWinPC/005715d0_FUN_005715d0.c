// Function: FUN_005715d0
// Address: 005715d0


undefined4 * __fastcall FUN_005715d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00556c30();
  param_1[0x98] = &PTR_LAB_008fcad4;
  *param_1 = &PTR_LAB_008fcce0;
  param_1[1] = &PTR_LAB_008fccd0;
  param_1[0x79] = &PTR_LAB_008fccac;
  param_1[0x98] = &PTR_LAB_008fcc94;
  param_1[0x99] = 1;
  param_1[0x9a] = 0x3f800000;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  puVar1 = param_1 + 0x9b;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x9a];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x104] = 1;
  param_1[0x105] = 0x41200000;
  param_1[0x106] = 0x42700000;
  param_1[0x108] = 0x3e99999a;
  param_1[0x109] = 0x3f800000;
  param_1[0x107] = 0x3f333333;
  param_1[0x10a] = 0x3f800000;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  puVar1 = param_1 + 0x10b;
  iVar2 = 0x65;
  do {
    *puVar1 = param_1[0x10a];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x175] = 0;
  param_1[0x177] = 0;
  *(undefined1 *)(param_1 + 0x179) = 0;
  param_1[0x174] = 0x42c80000;
  param_1[0x176] = 0xbf800000;
  param_1[0x178] = 4;
  param_1[0x9b] = 0x3f333333;
  param_1[0x100] = param_1[0x100] | 1;
  FUN_005094b0();
  param_1[0xa5] = 0x3f4ccccd;
  param_1[0x100] = param_1[0x100] | 0x400;
  FUN_005094b0();
  param_1[0xb9] = 0x3f666666;
  param_1[0x100] = param_1[0x100] | 0x40000000;
  FUN_005094b0();
  param_1[0xd7] = 0x3f800000;
  param_1[0x101] = param_1[0x101] | 0x10000000;
  FUN_005094b0();
  param_1[0xf0] = 0x3f59999a;
  param_1[0x102] = param_1[0x102] | 0x200000;
  FUN_005094b0();
  param_1[0xff] = 0x3f333333;
  param_1[0x103] = param_1[0x103] | 0x10;
  FUN_005094b0();
  param_1[0x11f] = 0x40600000;
  param_1[0x170] = param_1[0x170] | 0x100000;
  FUN_005094b0();
  param_1[0x133] = 0x400ccccd;
  param_1[0x171] = param_1[0x171] | 0x100;
  FUN_005094b0();
  param_1[0x147] = 0x3fc00000;
  param_1[0x171] = param_1[0x171] | 0x10000000;
  FUN_005094b0();
  param_1[0x15b] = 0x3f8ccccd;
  param_1[0x172] = param_1[0x172] | 0x10000;
  FUN_005094b0();
  param_1[0x16f] = 0x3f70a3d7;
  param_1[0x173] = param_1[0x173] | 0x10;
  FUN_005094b0();
  return param_1;
}


