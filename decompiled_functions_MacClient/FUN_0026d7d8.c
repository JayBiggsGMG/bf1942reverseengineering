/*
 * Program: Battlefield 1942
 * Function: FUN_0026d7d8
 * Entry: 0026d7d8
 * Naming: address-based
 */


void FUN_0026d7d8(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar18 = (ulonglong)uVar2;
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  FUN_0026e37c(&local_80,param_2,0x40);
  uVar9 = (ulonglong)local_80;
  uVar23 = (ulonglong)local_78;
  uVar13 = (ulonglong)local_74;
  uVar24 = (ulonglong)local_70;
  uVar27 = (ulonglong)local_7c;
  uVar15 = (uVar9 + uVar1 + ((ulonglong)(uVar2 & uVar3) | (ulonglong)uVar4 & ~uVar18)) - 0x28955b88;
  uVar10 = (ulonglong)local_6c;
  uVar25 = (ulonglong)local_68;
  uVar6 = ((uVar15 & 0x1ffffff) << 7 | (uVar15 << 0x20) >> 0x39) + uVar18;
  uVar8 = (ulonglong)local_64;
  uVar14 = (ulonglong)local_60;
  uVar15 = (uVar27 + uVar4 + (uVar6 & uVar18 | (ulonglong)uVar3 & ~uVar6)) - 0x173848aa;
  uVar15 = ((uVar15 & 0xfffff) << 0xc | (uVar15 << 0x20) >> 0x34) + uVar6;
  uVar16 = uVar23 + uVar3 + (uVar15 & uVar6 | uVar18 & ~uVar15) + 0x242070db;
  uVar16 = ((uVar16 & 0x7fff) << 0x11 | (uVar16 << 0x20) >> 0x2f) + uVar15;
  uVar18 = (uVar13 + uVar18 + (uVar16 & uVar15 | uVar6 & ~uVar16)) - 0x3e423112;
  uVar18 = ((uVar18 & 0x3ff) << 0x16 | (uVar18 << 0x20) >> 0x2a) + uVar16;
  uVar6 = (uVar24 + uVar6 + (uVar18 & uVar16 | uVar15 & ~uVar18)) - 0xa83f051;
  uVar6 = ((uVar6 & 0x1ffffff) << 7 | (uVar6 << 0x20) >> 0x39) + uVar18;
  uVar15 = uVar10 + uVar15 + (uVar6 & uVar18 | uVar16 & ~uVar6) + 0x4787c62a;
  uVar17 = ((uVar15 & 0xfffff) << 0xc | (uVar15 << 0x20) >> 0x34) + uVar6;
  uVar15 = (uVar25 + uVar16 + (uVar17 & uVar6 | uVar18 & ~uVar17)) - 0x57cfb9ed;
  uVar19 = ((uVar15 & 0x7fff) << 0x11 | (uVar15 << 0x20) >> 0x2f) + uVar17;
  uVar15 = (uVar8 + uVar18 + (uVar19 & uVar17 | uVar6 & ~uVar19)) - 0x2b96aff;
  uVar21 = ((uVar15 & 0x3ff) << 0x16 | (uVar15 << 0x20) >> 0x2a) + uVar19;
  uVar15 = uVar14 + uVar6 + (uVar21 & uVar19 | uVar17 & ~uVar21) + 0x698098d8;
  uVar26 = (ulonglong)local_5c;
  uVar20 = ((uVar15 & 0x1ffffff) << 7 | (uVar15 << 0x20) >> 0x39) + uVar21;
  uVar11 = (ulonglong)local_4c;
  uVar6 = (ulonglong)local_58;
  uVar12 = (ulonglong)local_54;
  uVar18 = (ulonglong)local_50;
  uVar15 = (ulonglong)local_48;
  uVar7 = (ulonglong)local_44;
  uVar16 = (uVar26 + uVar17 + (uVar20 & uVar21 | uVar19 & ~uVar20)) - 0x74bb0851;
  uVar22 = ((uVar16 & 0xfffff) << 0xc | (uVar16 << 0x20) >> 0x34) + uVar20;
  uVar16 = (uVar6 + uVar19 + (uVar22 & uVar20 | uVar21 & ~uVar22)) - 0xa44f;
  uVar19 = ((uVar16 & 0x7fff) << 0x11 | (uVar16 << 0x20) >> 0x2f) + uVar22;
  uVar16 = (uVar12 + uVar21 + (uVar19 & uVar22 | uVar20 & ~uVar19)) - 0x76a32842;
  uVar17 = ((uVar16 & 0x3ff) << 0x16 | (uVar16 << 0x20) >> 0x2a) + uVar19;
  uVar16 = uVar18 + uVar20 + (uVar17 & uVar19 | uVar22 & ~uVar17) + 0x6b901122;
  uVar16 = ((uVar16 & 0x1ffffff) << 7 | (uVar16 << 0x20) >> 0x39) + uVar17;
  uVar20 = (uVar11 + uVar22 + (uVar16 & uVar17 | uVar19 & ~uVar16)) - 0x2678e6d;
  uVar20 = ((uVar20 & 0xfffff) << 0xc | (uVar20 << 0x20) >> 0x34) + uVar16;
  uVar19 = (uVar15 + uVar19 + (uVar20 & uVar16 | ~uVar20 & uVar17)) - 0x5986bc72;
  uVar19 = ((uVar19 & 0x7fff) << 0x11 | (uVar19 << 0x20) >> 0x2f) + uVar20;
  uVar17 = uVar7 + uVar17 + (uVar19 & uVar20 | ~uVar19 & uVar16) + 0x49b40821;
  uVar17 = ((uVar17 & 0x3ff) << 0x16 | (uVar17 << 0x20) >> 0x2a) + uVar19;
  uVar16 = (uVar27 + uVar16 + (uVar17 & uVar20 | uVar19 & ~uVar20)) - 0x9e1da9e;
  uVar16 = ((uVar16 & 0x7ffffff) << 5 | (uVar16 << 0x20) >> 0x3b) + uVar17;
  uVar20 = (uVar25 + uVar20 + (uVar16 & uVar19 | uVar17 & ~uVar19)) - 0x3fbf4cc0;
  uVar20 = ((uVar20 & 0x7fffff) << 9 | (uVar20 << 0x20) >> 0x37) + uVar16;
  uVar19 = uVar12 + uVar19 + (uVar20 & uVar17 | uVar16 & ~uVar17) + 0x265e5a51;
  uVar19 = ((uVar19 & 0x3ffff) << 0xe | (uVar19 << 0x20) >> 0x32) + uVar20;
  uVar17 = (uVar9 + uVar17 + (uVar19 & uVar16 | uVar20 & ~uVar16)) - 0x16493856;
  uVar17 = ((uVar17 & 0xfff) << 0x14 | (uVar17 << 0x20) >> 0x2c) + uVar19;
  uVar16 = (uVar10 + uVar16 + (uVar17 & uVar20 | uVar19 & ~uVar20)) - 0x29d0efa3;
  uVar16 = ((uVar16 & 0x7ffffff) << 5 | (uVar16 << 0x20) >> 0x3b) + uVar17;
  uVar20 = uVar6 + uVar20 + (uVar16 & uVar19 | uVar17 & ~uVar19) + 0x2441453;
  uVar20 = ((uVar20 & 0x7fffff) << 9 | (uVar20 << 0x20) >> 0x37) + uVar16;
  uVar19 = (uVar7 + uVar19 + (uVar20 & uVar17 | uVar16 & ~uVar17)) - 0x275e197f;
  uVar19 = ((uVar19 & 0x3ffff) << 0xe | (uVar19 << 0x20) >> 0x32) + uVar20;
  uVar17 = (uVar24 + uVar17 + (uVar19 & uVar16 | uVar20 & ~uVar16)) - 0x182c0438;
  uVar17 = ((uVar17 & 0xfff) << 0x14 | (uVar17 << 0x20) >> 0x2c) + uVar19;
  uVar16 = uVar26 + uVar16 + (uVar17 & uVar20 | uVar19 & ~uVar20) + 0x21e1cde6;
  uVar16 = ((uVar16 & 0x7ffffff) << 5 | (uVar16 << 0x20) >> 0x3b) + uVar17;
  uVar20 = (uVar15 + uVar20 + (uVar16 & uVar19 | uVar17 & ~uVar19)) - 0x3cc8f82a;
  uVar20 = ((uVar20 & 0x7fffff) << 9 | (uVar20 << 0x20) >> 0x37) + uVar16;
  uVar19 = (uVar13 + uVar19 + (uVar20 & uVar17 | uVar16 & ~uVar17)) - 0xb2af279;
  uVar19 = ((uVar19 & 0x3ffff) << 0xe | (uVar19 << 0x20) >> 0x32) + uVar20;
  uVar17 = uVar14 + uVar17 + (uVar19 & uVar16 | uVar20 & ~uVar16) + 0x455a14ed;
  uVar17 = ((uVar17 & 0xfff) << 0x14 | (uVar17 << 0x20) >> 0x2c) + uVar19;
  uVar16 = (uVar11 + uVar16 + (uVar17 & uVar20 | uVar19 & ~uVar20)) - 0x561c16fb;
  uVar16 = ((uVar16 & 0x7ffffff) << 5 | (uVar16 << 0x20) >> 0x3b) + uVar17;
  uVar20 = (uVar23 + uVar20 + (uVar16 & uVar19 | uVar17 & ~uVar19)) - 0x3105c08;
  uVar21 = ((uVar20 & 0x7fffff) << 9 | (uVar20 << 0x20) >> 0x37) + uVar16;
  uVar19 = uVar8 + uVar19 + (uVar21 & uVar17 | uVar16 & ~uVar17) + 0x676f02d9;
  uVar20 = ((uVar19 & 0x3ffff) << 0xe | (uVar19 << 0x20) >> 0x32) + uVar21;
  uVar17 = (uVar18 + uVar17 + (uVar20 & uVar16 | uVar21 & ~uVar16)) - 0x72d5b376;
  uVar19 = ((uVar17 & 0xfff) << 0x14 | (uVar17 << 0x20) >> 0x2c) + uVar20;
  uVar16 = (uVar10 + uVar16 + (uVar21 ^ uVar19 ^ uVar20)) - 0x5c6be;
  uVar16 = ((uVar16 & 0xfffffff) << 4 | (uVar16 << 0x20) >> 0x3c) + uVar19;
  uVar17 = (uVar14 + uVar21 + (uVar20 ^ uVar16 ^ uVar19)) - 0x788e097f;
  uVar17 = ((uVar17 & 0x1fffff) << 0xb | (uVar17 << 0x20) >> 0x35) + uVar16;
  uVar20 = uVar12 + uVar20 + (uVar19 ^ uVar17 ^ uVar16) + 0x6d9d6122;
  uVar20 = ((uVar20 & 0xffff) << 0x10 | (uVar20 << 0x20) >> 0x30) + uVar17;
  uVar19 = (uVar15 + uVar19 + (uVar16 ^ uVar20 ^ uVar17)) - 0x21ac7f4;
  uVar19 = ((uVar19 & 0x1ff) << 0x17 | (uVar19 << 0x20) >> 0x29) + uVar20;
  uVar16 = (uVar27 + uVar16 + (uVar17 ^ uVar19 ^ uVar20)) - 0x5b4115bc;
  uVar21 = ((uVar16 & 0xfffffff) << 4 | (uVar16 << 0x20) >> 0x3c) + uVar19;
  uVar16 = uVar24 + uVar17 + (uVar20 ^ uVar21 ^ uVar19) + 0x4bdecfa9;
  uVar16 = ((uVar16 & 0x1fffff) << 0xb | (uVar16 << 0x20) >> 0x35) + uVar21;
  uVar17 = (uVar8 + uVar20 + (uVar19 ^ uVar16 ^ uVar21)) - 0x944b4a0;
  uVar17 = ((uVar17 & 0xffff) << 0x10 | (uVar17 << 0x20) >> 0x30) + uVar16;
  uVar19 = (uVar6 + uVar19 + (uVar21 ^ uVar17 ^ uVar16)) - 0x41404390;
  uVar19 = ((uVar19 & 0x1ff) << 0x17 | (uVar19 << 0x20) >> 0x29) + uVar17;
  uVar20 = uVar11 + uVar21 + (uVar16 ^ uVar19 ^ uVar17) + 0x289b7ec6;
  uVar20 = ((uVar20 & 0xfffffff) << 4 | (uVar20 << 0x20) >> 0x3c) + uVar19;
  uVar16 = (uVar9 + uVar16 + (uVar17 ^ uVar20 ^ uVar19)) - 0x155ed806;
  uVar16 = ((uVar16 & 0x1fffff) << 0xb | (uVar16 << 0x20) >> 0x35) + uVar20;
  uVar17 = (uVar13 + uVar17 + (uVar19 ^ uVar16 ^ uVar20)) - 0x2b10cf7b;
  uVar17 = ((uVar17 & 0xffff) << 0x10 | (uVar17 << 0x20) >> 0x30) + uVar16;
  uVar19 = uVar25 + uVar19 + (uVar20 ^ uVar17 ^ uVar16) + 0x4881d05;
  uVar19 = ((uVar19 & 0x1ff) << 0x17 | (uVar19 << 0x20) >> 0x29) + uVar17;
  uVar20 = (uVar26 + uVar20 + (uVar16 ^ uVar19 ^ uVar17)) - 0x262b2fc7;
  uVar21 = ((uVar20 & 0xfffffff) << 4 | (uVar20 << 0x20) >> 0x3c) + uVar19;
  uVar16 = (uVar18 + uVar16 + (uVar17 ^ uVar21 ^ uVar19)) - 0x1924661b;
  uVar16 = ((uVar16 & 0x1fffff) << 0xb | (uVar16 << 0x20) >> 0x35) + uVar21;
  uVar17 = uVar7 + uVar17 + (uVar19 ^ uVar16 ^ uVar21) + 0x1fa27cf8;
  uVar17 = ((uVar17 & 0xffff) << 0x10 | (uVar17 << 0x20) >> 0x30) + uVar16;
  uVar19 = (uVar23 + uVar19 + (uVar21 ^ uVar17 ^ uVar16)) - 0x3b53a99b;
  uVar20 = ((uVar19 & 0x1ff) << 0x17 | (uVar19 << 0x20) >> 0x29) + uVar17;
  uVar9 = (uVar9 + uVar21 + (uVar17 ^ (uVar20 | ~uVar16))) - 0xbd6ddbc;
  uVar19 = ((uVar9 & 0x3ffffff) << 6 | (uVar9 << 0x20) >> 0x3a) + uVar20;
  uVar16 = uVar8 + uVar16 + (uVar20 ^ (uVar19 | ~uVar17)) + 0x432aff97;
  uVar16 = ((uVar16 & 0x3fffff) << 10 | (uVar16 << 0x20) >> 0x36) + uVar19;
  uVar15 = (uVar15 + uVar17 + (uVar19 ^ (uVar16 | ~uVar20))) - 0x546bdc59;
  uVar8 = ((uVar15 & 0x1ffff) << 0xf | (uVar15 << 0x20) >> 0x31) + uVar16;
  uVar15 = (uVar10 + uVar20 + (uVar16 ^ (uVar8 | ~uVar19))) - 0x36c5fc7;
  uVar9 = ((uVar15 & 0x7ff) << 0x15 | (uVar15 << 0x20) >> 0x2b) + uVar8;
  uVar15 = uVar18 + uVar19 + (uVar8 ^ (uVar9 | ~uVar16)) + 0x655b59c3;
  uVar10 = ((uVar15 & 0x3ffffff) << 6 | (uVar15 << 0x20) >> 0x3a) + uVar9;
  uVar15 = (uVar13 + uVar16 + (uVar9 ^ (uVar10 | ~uVar8))) - 0x70f3336e;
  uVar15 = ((uVar15 & 0x3fffff) << 10 | (uVar15 << 0x20) >> 0x36) + uVar10;
  uVar16 = (uVar6 + uVar8 + (uVar10 ^ (uVar15 | ~uVar9))) - 0x100b83;
  uVar16 = ((uVar16 & 0x1ffff) << 0xf | (uVar16 << 0x20) >> 0x31) + uVar15;
  uVar18 = (uVar27 + uVar9 + (uVar15 ^ (uVar16 | ~uVar10))) - 0x7a7ba22f;
  uVar18 = ((uVar18 & 0x7ff) << 0x15 | (uVar18 << 0x20) >> 0x2b) + uVar16;
  uVar6 = uVar14 + uVar10 + (uVar16 ^ (uVar18 | ~uVar15)) + 0x6fa87e4f;
  uVar6 = ((uVar6 & 0x3ffffff) << 6 | (uVar6 << 0x20) >> 0x3a) + uVar18;
  uVar15 = (uVar7 + uVar15 + (uVar18 ^ (uVar6 | ~uVar16))) - 0x1d31920;
  uVar15 = ((uVar15 & 0x3fffff) << 10 | (uVar15 << 0x20) >> 0x36) + uVar6;
  uVar16 = (uVar25 + uVar16 + (uVar6 ^ (uVar15 | ~uVar18))) - 0x5cfebcec;
  uVar16 = ((uVar16 & 0x1ffff) << 0xf | (uVar16 << 0x20) >> 0x31) + uVar15;
  uVar18 = uVar11 + uVar18 + (uVar15 ^ (uVar16 | ~uVar6)) + 0x4e0811a1;
  uVar18 = ((uVar18 & 0x7ff) << 0x15 | (uVar18 << 0x20) >> 0x2b) + uVar16;
  uVar6 = (uVar24 + uVar6 + (uVar16 ^ (uVar18 | ~uVar15))) - 0x8ac817e;
  uVar7 = ((uVar6 & 0x3ffffff) << 6 | (uVar6 << 0x20) >> 0x3a) + uVar18;
  *param_1 = *param_1 + (int)uVar7;
  uVar15 = (uVar12 + uVar15 + (uVar18 ^ (uVar7 | ~uVar16))) - 0x42c50dcb;
  uVar6 = ((uVar15 & 0x3fffff) << 10 | (uVar15 << 0x20) >> 0x36) + uVar7;
  uVar15 = uVar23 + uVar16 + (uVar7 ^ (uVar6 | ~uVar18)) + 0x2ad7d2bb;
  uVar16 = ((uVar15 & 0x1ffff) << 0xf | (uVar15 << 0x20) >> 0x31) + uVar6;
  uVar15 = (uVar26 + uVar18 + (uVar6 ^ (uVar16 | ~uVar7))) - 0x14792c6f;
  iVar5 = (int)uVar16;
  param_1[1] = param_1[1] + ((uint)((uVar15 & 0xffffffff) << 0x15) | (uint)uVar15 >> 0xb) + iVar5;
  param_1[2] = param_1[2] + iVar5;
  param_1[3] = param_1[3] + (int)uVar6;
  FUN_0026e59c(&local_80,0,0x40);
  return;
}


