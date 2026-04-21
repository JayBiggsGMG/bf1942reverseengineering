/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onPaint
 * Entry: 005f67dc
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfNewListBoxNode::onPaint
          (BfNewListBoxNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int iVar1;
  float fVar2;
  QuadOutputCache *this_00;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char cVar14;
  int iVar12;
  float *pfVar13;
  longlong lVar15;
  System *this_01;
  char *pcVar16;
  ulonglong uVar17;
  BfListBoxData *pBVar19;
  longlong lVar18;
  ulonglong uVar20;
  int *piVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  Rectangle *pRStack00000024;
  float *in_stack_ffffe458;
  float local_1b6c;
  float local_1b68;
  float local_1b64;
  float local_1b60;
  float local_1b5c;
  float local_1b58;
  float local_1b54;
  float local_1b50;
  uint local_1b48;
  uint local_1b40;
  undefined1 *local_1b3c;
  float local_1b38;
  float local_1b34;
  float local_1b30;
  float local_1b2c;
  string asStack_1b28 [12];
  __list_deleter<int,std::allocator<int>> a_Stack_1b1c [4];
  undefined1 auStack_1b18 [4];
  uint local_1b14;
  undefined4 local_1b10;
  undefined4 local_1b0c;
  undefined4 local_1b08;
  undefined4 local_1b04;
  float local_1b00;
  float local_1afc;
  float local_1af8;
  float local_1af4;
  undefined4 local_1af0;
  undefined4 local_1aec;
  undefined4 local_1ae8;
  float local_1ae4;
  undefined4 local_1ae0;
  undefined4 local_1adc;
  undefined4 local_1ad8;
  undefined4 local_1ad4;
  undefined4 local_1ad0;
  undefined4 local_1acc;
  undefined4 local_1ac8;
  float local_1ac4;
  float local_1ac0;
  float local_1abc;
  float local_1ab8;
  float local_1ab4;
  float local_1ab0;
  float local_1aac;
  float local_1aa8;
  float local_1aa4;
  float local_1aa0;
  float local_1a9c;
  float local_1a98;
  float local_1a94;
  float local_1a90;
  float local_1a8c;
  float local_1a88;
  float local_1a84;
  float local_1a80;
  float local_1a7c;
  float local_1a78;
  float local_1a74;
  float local_1a70;
  float local_1a6c;
  float local_1a68;
  float local_1a64;
  float local_1a60;
  float local_1a5c;
  float local_1a58;
  float local_1a54;
  float local_1a50;
  float local_1a4c;
  float local_1a48;
  float local_1a44;
  undefined4 local_1a40;
  undefined4 local_1a3c;
  undefined4 local_1a38;
  undefined4 local_1a34;
  undefined4 local_1a30;
  undefined4 local_1a2c;
  undefined4 local_1a28;
  undefined4 local_1a24;
  float local_1a20;
  float local_1a1c;
  float local_1a18;
  float local_1a14;
  float local_1a10;
  float local_1a0c;
  float local_1a08;
  float local_1a04;
  float local_1a00;
  float local_19fc;
  float local_19f8;
  float local_19f4;
  float local_19f0;
  float local_19ec;
  float local_19e8;
  float local_19e4;
  float local_19e0;
  float local_19dc;
  float local_19d8;
  float local_19d4;
  float local_19c8;
  float local_19c4;
  float local_19c0;
  float local_19bc;
  float local_19b8;
  Rectangle *local_19b4;
  undefined1 local_19b0;
  undefined4 local_19ac;
  undefined4 local_19a8;
  undefined4 local_19a4;
  undefined4 local_19a0;
  undefined1 local_199c;
  float local_198c;
  float local_1988;
  undefined4 local_1984;
  undefined4 local_1980;
  undefined4 local_197c;
  undefined4 local_1978;
  undefined4 local_1974;
  float local_1964;
  float local_1960;
  undefined4 local_195c;
  undefined4 local_1958;
  undefined4 local_1954;
  undefined4 local_1950;
  undefined4 local_194c;
  float local_193c;
  float local_1938;
  undefined4 local_1934;
  undefined4 local_1930;
  undefined4 local_192c;
  undefined4 local_1928;
  undefined4 local_1924;
  float local_1914;
  float local_1910;
  undefined4 local_190c;
  undefined4 local_1908;
  undefined4 local_1904;
  undefined4 local_1900;
  undefined4 local_18fc;
  Rectangle *local_18f8;
  undefined1 local_18f4;
  undefined4 local_18f0;
  undefined4 local_18ec;
  undefined4 local_18e8;
  undefined4 local_18e4;
  undefined1 local_18e0;
  float local_18d0;
  float local_18cc;
  undefined4 local_18c8;
  undefined4 local_18c4;
  undefined4 local_18c0;
  undefined4 local_18bc;
  undefined4 local_18b8;
  float local_18a8;
  float local_18a4;
  undefined4 local_18a0;
  undefined4 local_189c;
  undefined4 local_1898;
  undefined4 local_1894;
  undefined4 local_1890;
  float local_1880;
  float local_187c;
  undefined4 local_1878;
  undefined4 local_1874;
  undefined4 local_1870;
  undefined4 local_186c;
  undefined4 local_1868;
  float local_1858;
  float local_1854;
  undefined4 local_1850;
  undefined4 local_184c;
  undefined4 local_1848;
  undefined4 local_1844;
  undefined4 local_1840;
  Rectangle *local_183c;
  undefined1 local_1838;
  undefined4 local_1834;
  undefined4 local_1830;
  undefined4 local_182c;
  undefined4 local_1828;
  undefined1 local_1824;
  float local_1814;
  float local_1810;
  float local_180c;
  float local_1808;
  float local_1804;
  float local_1800;
  float local_17fc;
  float local_17ec;
  float local_17e8;
  float local_17e4;
  float local_17e0;
  float local_17dc;
  float local_17d8;
  float local_17d4;
  float local_17c4;
  float local_17c0;
  float local_17bc;
  float local_17b8;
  float local_17b4;
  float local_17b0;
  float local_17ac;
  float local_179c;
  float local_1798;
  float local_1794;
  float local_1790;
  float local_178c;
  float local_1788;
  float local_1784;
  Rectangle *local_1780;
  undefined1 local_177c;
  undefined4 local_1778;
  undefined4 local_1774;
  undefined4 local_1770;
  undefined4 local_176c;
  undefined1 local_1768;
  Color aCStack_1764 [40];
  Color aCStack_173c [40];
  Color aCStack_1714 [40];
  Color aCStack_16ec [40];
  Rectangle *local_16c4;
  undefined1 local_16c0;
  undefined4 local_16bc;
  undefined4 local_16b8;
  undefined4 local_16b4;
  undefined4 local_16b0;
  undefined1 local_16ac;
  Color aCStack_16a8 [40];
  Color aCStack_1680 [40];
  Color aCStack_1658 [40];
  Color aCStack_1630 [40];
  Rectangle *local_1608;
  undefined1 local_1604;
  undefined4 local_1600;
  undefined4 local_15fc;
  undefined4 local_15f8;
  undefined4 local_15f4;
  undefined1 local_15f0;
  Color aCStack_15ec [40];
  Color aCStack_15c4 [40];
  Color aCStack_159c [40];
  Color aCStack_1574 [40];
  Rectangle *local_154c;
  undefined1 local_1548;
  undefined4 local_1544;
  undefined4 local_1540;
  undefined4 local_153c;
  undefined4 local_1538;
  undefined1 local_1534;
  Color aCStack_1530 [40];
  Color aCStack_1508 [40];
  Color aCStack_14e0 [40];
  Color aCStack_14b8 [40];
  Rectangle *local_1490;
  undefined1 local_148c;
  undefined4 local_1488;
  undefined4 local_1484;
  undefined4 local_1480;
  undefined4 local_147c;
  undefined1 local_1478;
  Color aCStack_1474 [40];
  Color aCStack_144c [40];
  Color aCStack_1424 [40];
  Color aCStack_13fc [40];
  Rectangle *local_13d4;
  undefined1 local_13d0;
  undefined4 local_13cc;
  undefined4 local_13c8;
  undefined4 local_13c4;
  undefined4 local_13c0;
  undefined1 local_13bc;
  Color aCStack_13b8 [40];
  Color aCStack_1390 [40];
  Color aCStack_1368 [40];
  Color aCStack_1340 [40];
  Rectangle *local_1318;
  undefined1 local_1314;
  undefined4 local_1310;
  undefined4 local_130c;
  undefined4 local_1308;
  undefined4 local_1304;
  undefined1 local_1300;
  Color aCStack_12fc [40];
  Color aCStack_12d4 [40];
  Color aCStack_12ac [40];
  Color aCStack_1284 [40];
  Rectangle *local_125c;
  undefined1 local_1258;
  undefined4 local_1254;
  undefined4 local_1250;
  undefined4 local_124c;
  undefined4 local_1248;
  undefined1 local_1244;
  Color aCStack_1240 [40];
  Color aCStack_1218 [40];
  Color aCStack_11f0 [40];
  Color aCStack_11c8 [40];
  Rectangle *local_11a0;
  undefined1 local_119c;
  undefined4 local_1198;
  undefined4 local_1194;
  undefined4 local_1190;
  undefined4 local_118c;
  undefined1 local_1188;
  Color aCStack_1184 [40];
  Color aCStack_115c [40];
  Color aCStack_1134 [40];
  Color aCStack_110c [40];
  Rectangle *local_10e4;
  undefined1 local_10e0;
  undefined4 local_10dc;
  undefined4 local_10d8;
  undefined4 local_10d4;
  undefined4 local_10d0;
  undefined1 local_10cc;
  Color aCStack_10c8 [40];
  Color aCStack_10a0 [40];
  Color aCStack_1078 [40];
  Color aCStack_1050 [40];
  Rectangle *local_1028;
  undefined1 local_1024;
  undefined4 local_1020;
  undefined4 local_101c;
  undefined4 local_1018;
  undefined4 local_1014;
  undefined1 local_1010;
  Color aCStack_100c [40];
  Color aCStack_fe4 [40];
  Color aCStack_fbc [40];
  Color aCStack_f94 [40];
  Rectangle *local_f6c;
  undefined1 local_f68;
  undefined4 local_f64;
  undefined4 local_f60;
  undefined4 local_f5c;
  undefined4 local_f58;
  undefined1 local_f54;
  Color aCStack_f50 [12];
  Coordinate3 aCStack_f44 [12];
  Color aCStack_f38 [16];
  Color aCStack_f28 [12];
  Coordinate3 aCStack_f1c [12];
  Color aCStack_f10 [16];
  Color aCStack_f00 [12];
  Coordinate3 aCStack_ef4 [12];
  Color aCStack_ee8 [16];
  Color aCStack_ed8 [12];
  Coordinate3 aCStack_ecc [12];
  Color aCStack_ec0 [16];
  Rectangle *local_eb0;
  undefined1 local_eac;
  undefined4 local_ea8;
  undefined4 local_ea4;
  undefined4 local_ea0;
  undefined4 local_e9c;
  undefined1 local_e98;
  Color aCStack_e94 [40];
  Color aCStack_e6c [40];
  Color aCStack_e44 [40];
  Color aCStack_e1c [40];
  Rectangle *local_df4;
  undefined1 local_df0;
  undefined4 local_dec;
  undefined4 local_de8;
  undefined4 local_de4;
  undefined4 local_de0;
  undefined1 local_ddc;
  Color aCStack_db0 [40];
  Color aCStack_d88 [40];
  Color aCStack_d60 [40];
  Rectangle *local_d38;
  undefined1 local_d34;
  undefined4 local_d30;
  undefined4 local_d2c;
  undefined4 local_d28;
  undefined4 local_d24;
  undefined1 local_d20;
  Color aCStack_cf4 [40];
  Color aCStack_ccc [40];
  Color aCStack_ca4 [40];
  Rectangle *local_c7c;
  undefined1 local_c78;
  undefined4 local_c74;
  undefined4 local_c70;
  undefined4 local_c6c;
  undefined4 local_c68;
  undefined1 local_c64;
  float local_c54;
  float local_c50;
  undefined4 local_c4c;
  float local_c3c;
  float local_c2c;
  float local_c28;
  undefined4 local_c24;
  float local_c14;
  float local_c04;
  float local_c00;
  undefined4 local_bfc;
  float local_bec;
  float local_bdc;
  float local_bd8;
  undefined4 local_bd4;
  float local_bc4;
  Rectangle *local_bc0;
  undefined1 local_bbc;
  undefined4 local_bb8;
  undefined4 local_bb4;
  undefined4 local_bb0;
  undefined4 local_bac;
  undefined1 local_ba8;
  Color aCStack_b7c [40];
  Color aCStack_b54 [40];
  Color aCStack_b2c [40];
  Rectangle *local_b04;
  undefined1 local_b00;
  undefined4 local_afc;
  undefined4 local_af8;
  undefined4 local_af4;
  undefined4 local_af0;
  undefined1 local_aec;
  Color aCStack_ac0 [40];
  Color aCStack_a98 [40];
  Color aCStack_a70 [40];
  Rectangle *local_a48;
  undefined1 local_a44;
  undefined4 local_a40;
  undefined4 local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  undefined1 local_a30;
  Color aCStack_a04 [40];
  Color aCStack_9dc [40];
  Color aCStack_9b4 [1068];
  int local_588 [256];
  undefined4 local_188;
  uint uStack_184;
  undefined4 local_180;
  uint uStack_17c;
  longlong local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  int local_f8;
  int local_f4;
  float *local_f0;
  int local_ec;
  
  lVar15 = (longlong)(int)param_1;
  uVar7 = ZEXT48(&stack0x00000000);
  iVar8 = FUN_007a4498(this,lVar15,param_2);
  local_f8 = 0x5f6808;
  uStack_184 = *(uint *)(*(int *)(iVar8 + 0x14) + 0x44) ^ 0x80000000;
  local_188 = 0x43300000;
  local_170 = (double)*(float *)(param_3 + 8);
  uVar20 = uVar7 - 0x1998;
  uVar17 = uVar7 - 0x18f8;
  dVar37 = (double)(800.0 / (float)((double)CONCAT44(0x43300000,uStack_184) - 4503601774854144.0));
  local_168 = (double)*(float *)(param_3 + 0xc);
  dVar22 = (double)*(float *)(param_3 + 0x14);
  local_160 = (double)*(float *)(param_3 + 0x10);
  local_180 = 0x43300000;
  local_19b4 = (Rectangle *)0x0;
  local_19b0 = 1;
  local_19ac = 7;
  local_19a8 = 8;
  local_19a4 = 0xffffffff;
  local_19a0 = 0xffffffff;
  local_199c = 0;
  pRStack00000024 = param_3;
  do {
    Vertex::Vertex((Vertex *)uVar20);
    uVar20 = uVar20 + 0x28;
  } while ((uVar20 & 0xffffffff) != (uVar17 & 0xffffffff));
  local_118 = (double)(float)(local_168 + dVar22);
  local_1964 = (float)(local_170 + local_160);
  dVar22 = (double)local_1964;
  local_1974 = *(undefined4 *)(iVar8 + 0x88);
  local_1938 = (float)(local_118 - (double)*(float *)(local_f8 + 0x2f9d38));
  local_1978 = *(undefined4 *)(iVar8 + 0x84);
  local_197c = *(undefined4 *)(iVar8 + 0x80);
  local_1980 = *(undefined4 *)(iVar8 + 0x7c);
  local_1984 = *(undefined4 *)(local_f8 + 0x2f96b4);
  local_198c = (float)local_170;
  local_1988 = (float)local_168;
  local_1960 = (float)local_168;
  local_1914 = (float)local_170;
  this_01 = (System *)lVar15;
  local_19b4 = param_4;
  local_195c = local_1984;
  local_1958 = local_1980;
  local_1954 = local_197c;
  local_1950 = local_1978;
  local_194c = local_1974;
  local_193c = local_1964;
  local_1934 = local_1984;
  local_1930 = local_1980;
  local_192c = local_197c;
  local_1928 = local_1978;
  local_1924 = local_1974;
  local_1910 = local_1938;
  local_190c = local_1984;
  local_1908 = local_1980;
  local_1904 = local_197c;
  local_1900 = local_1978;
  local_18fc = local_1974;
  EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_19b4);
  local_198c = (float)local_170;
  local_1984 = *(undefined4 *)(local_f8 + 0x2f96b4);
  local_1988 = (float)local_118;
  local_1960 = (float)local_118;
  local_1938 = (float)local_118;
  local_1914 = (float)local_170;
  local_1964 = (float)dVar22;
  local_193c = (float)dVar22;
  local_1910 = (float)local_118;
  local_195c = local_1984;
  local_1934 = local_1984;
  local_190c = local_1984;
  EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_19b4);
  if (*(char *)(iVar8 + 0x79) != '\0') {
    local_18f4 = 1;
    local_18f8 = (Rectangle *)0x0;
    local_18f0 = 7;
    uVar20 = uVar7 - 0x18dc;
    uVar17 = uVar7 - 0x183c;
    local_18ec = 8;
    local_18e8 = 0xffffffff;
    local_18e4 = 0xffffffff;
    local_18e0 = 0;
    do {
      Vertex::Vertex((Vertex *)uVar20);
      uVar20 = uVar20 + 0x28;
    } while ((uVar20 & 0xffffffff) != (uVar17 & 0xffffffff));
    local_18b8 = *(undefined4 *)(iVar8 + 0x98);
    dVar28 = (double)(float)((double)*(float *)(local_f8 + 0x2f96b8) + local_168);
    local_18bc = *(undefined4 *)(iVar8 + 0x94);
    local_18c0 = *(undefined4 *)(iVar8 + 0x90);
    local_18c4 = *(undefined4 *)(iVar8 + 0x8c);
    local_18c8 = *(undefined4 *)(local_f8 + 0x2f96b4);
    local_18cc = (float)(local_168 + (double)*(float *)(iVar8 + 0x18));
    local_187c = (float)(dVar28 + (double)*(float *)(iVar8 + 0x18));
    local_18d0 = (float)local_170;
    local_18a8 = (float)dVar22;
    local_1880 = (float)dVar22;
    local_1858 = (float)local_170;
    local_18f8 = param_4;
    local_18a4 = local_18cc;
    local_18a0 = local_18c8;
    local_189c = local_18c4;
    local_1898 = local_18c0;
    local_1894 = local_18bc;
    local_1890 = local_18b8;
    local_1878 = local_18c8;
    local_1874 = local_18c4;
    local_1870 = local_18c0;
    local_186c = local_18bc;
    local_1868 = local_18b8;
    local_1854 = local_187c;
    local_1850 = local_18c8;
    local_184c = local_18c4;
    local_1848 = local_18c0;
    local_1844 = local_18bc;
    local_1840 = local_18b8;
    EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_18f8);
    local_18cc = (float)(dVar28 + (double)*(float *)(iVar8 + 0x18));
    local_18d0 = (float)(dVar22 - (double)*(float *)(local_f8 + 0x2f96b8));
    dVar23 = (double)local_18d0;
    local_18c8 = *(undefined4 *)(local_f8 + 0x2f96b4);
    local_187c = (float)(local_118 - (double)*(float *)(iVar8 + 0x18));
    local_18a8 = (float)dVar22;
    local_1880 = (float)dVar22;
    local_18a4 = local_18cc;
    local_18a0 = local_18c8;
    local_1878 = local_18c8;
    local_1858 = local_18d0;
    local_1854 = local_187c;
    local_1850 = local_18c8;
    EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_18f8);
    local_18a8 = (float)dVar23;
    local_187c = (float)(local_118 - (double)*(float *)(iVar8 + 0x18));
    local_18c8 = *(undefined4 *)(local_f8 + 0x2f96b4);
    local_18d0 = (float)local_170;
    local_18cc = local_187c - *(float *)(local_f8 + 0x2f96b8);
    local_1880 = (float)dVar23;
    local_1858 = (float)local_170;
    local_18a4 = local_18cc;
    local_18a0 = local_18c8;
    local_1878 = local_18c8;
    local_1854 = local_187c;
    local_1850 = local_18c8;
    EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_18f8);
    local_18cc = (float)(dVar28 + (double)*(float *)(iVar8 + 0x18));
    local_18a8 = (float)((double)*(float *)(local_f8 + 0x2f96b8) + local_170);
    local_18c8 = *(undefined4 *)(local_f8 + 0x2f96b4);
    local_187c = (float)(local_118 - (double)*(float *)(iVar8 + 0x18));
    local_18d0 = (float)local_170;
    local_1858 = (float)local_170;
    local_18a4 = local_18cc;
    local_18a0 = local_18c8;
    local_1880 = local_18a8;
    local_1878 = local_18c8;
    local_1854 = local_187c;
    local_1850 = local_18c8;
    EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_18f8);
  }
  if (*(int *)(iVar8 + 0x14) != 0) {
    *(undefined4 *)(iVar8 + 0x10) = 0;
    local_1b38 = *(float *)(local_f8 + 0x2f96a0);
    local_1b34 = local_1b38;
    local_1b30 = local_1b38;
    uVar9 = (**(code **)(**(int **)(iVar8 + 0x14) + 0x6c))(*(int **)(iVar8 + 0x14),lVar15);
    *(undefined4 *)(iVar8 + 0xc) = uVar9;
    iVar10 = *(int *)(iVar8 + 0x30);
    local_158 = (double)*(float *)(local_f8 + 0x2f96a0);
    local_f0 = *(float **)(*(int *)(iVar8 + 0x14) + 8);
    if (((ulonglong)*(byte *)(iVar10 + 4) << 0x20) >> 0x27 == 0) {
      pcVar16 = (char *)(iVar10 + 5);
    }
    else {
      pcVar16 = *(char **)(iVar10 + 0xc);
    }
    std::string::string(asStack_1b28,pcVar16);
    iVar10 = std::string::find(asStack_1b28,(char *)(local_f8 + 0x1ce494),0);
    if (iVar10 != -1) {
      local_158 = (double)*(float *)(*(int *)(*(int *)(iVar8 + 0x30) + 0x18) + 0x1c);
    }
    iVar10 = *(int *)(*(int *)(iVar8 + 0x14) + 0x28);
    dVar22 = (double)(float)((double)*(float *)(local_f8 + 0x2f96a0) / local_158);
    local_ec = *(int *)(iVar8 + 0xc);
    if (iVar10 < *(int *)(iVar8 + 0xc)) {
      local_ec = iVar10;
    }
    std::__list_deleter<int,std::allocator<int>>::__list_deleter(a_Stack_1b1c);
    iVar10 = local_f8;
    dVar23 = -dVar37;
    local_110 = (double)*(float *)(local_f8 + 0x2f96b8);
    local_130 = (double)(float)(local_110 + local_170);
    dVar28 = (double)*(float *)(local_f8 + 0x2f96a0);
    local_f4 = 0;
    local_128 = (double)(float)((double)*(float *)(local_f8 + 0x2f975c) + local_170);
    dVar36 = (double)*(float *)(local_f8 + 0x2f96b4);
    dVar34 = *(double *)(local_f8 + 0x1f02d8);
    uVar17 = uVar7 - 0x1318;
    local_100 = *(double *)(local_f8 + 0x1f0368);
    local_108 = (double)*(float *)(local_f8 + 0x2f96d8);
    for (; local_f4 < *(int *)(*(int *)(iVar8 + 0x14) + 0x5c); local_f4 = local_f4 + 1) {
      pfVar13 = *(float **)(iVar8 + 8);
      dVar33 = (double)(float)(local_110 * (double)*(float *)(iVar8 + 0x18) +
                              (double)*(float *)(pRStack00000024 + 0xc));
      if ((int)pfVar13 < local_ec + *(int *)(iVar8 + 8)) {
        for (; (int)pfVar13 < local_ec + *(int *)(iVar8 + 8); pfVar13 = (float *)((int)pfVar13 + 1))
        {
          bVar4 = false;
          for (uVar5 = local_1b14; (ulonglong)uVar5 != (uVar7 - 0x1b18 & 0xffffffff);
              uVar5 = *(uint *)(uVar5 + 4)) {
            if (pfVar13 == *(float **)(uVar5 + 8)) {
              bVar4 = true;
              break;
            }
          }
          cVar14 = BfListBoxData::hasBackground(*(BfListBoxData **)(iVar8 + 0x14),(int)pfVar13);
          if ((cVar14 != '\0') && (!bVar4)) {
            local_1b48 = local_1b14;
            std::__list_deleter<int,std::allocator<int>>::insert
                      (uVar7 - 0x1b4c,uVar7 - 0x1b1c,uVar7 - 0x1b48,uVar7 - 0x1b70);
            local_1838 = 1;
            local_183c = (Rectangle *)0x0;
            local_1834 = 7;
            uVar20 = uVar7 - 0x1820;
            local_1830 = 8;
            local_182c = 0xffffffff;
            local_1828 = 0xffffffff;
            local_1824 = 0;
            do {
              Vertex::Vertex((Vertex *)uVar20);
              uVar20 = uVar20 + 0x28;
            } while ((uVar20 & 0xffffffff) != (uVar7 - 0x1780 & 0xffffffff));
            local_183c = param_4;
            BfListBoxData::getBackgroundInfo
                      (*(int *)(iVar8 + 0x14),pfVar13,&local_1b6c,&local_1b68,&local_1b64,
                       &local_1b60,&local_1b5c,&local_1b58,in_stack_ffffe458);
            local_1810 = (float)(dVar33 + (double)local_1b58);
            dVar35 = (double)local_1810;
            local_1814 = (float)(local_170 + (double)local_1b5c);
            dVar25 = (double)local_1814;
            local_17c0 = (float)(dVar35 + (double)local_1b54);
            local_160 = (double)(float)(local_160 + (double)local_1b50);
            local_17ec = (float)(dVar25 + local_160);
            dVar26 = (double)local_17ec;
            local_1808 = local_1b6c;
            local_1804 = local_1b68;
            local_1800 = local_1b64;
            local_17fc = local_1b60;
            local_17e0 = local_1b6c;
            local_17dc = local_1b68;
            local_17d8 = local_1b64;
            local_17d4 = local_1b60;
            local_17b8 = local_1b6c;
            local_17b4 = local_1b68;
            local_17b0 = local_1b64;
            local_17ac = local_1b60;
            local_1790 = local_1b6c;
            local_178c = local_1b68;
            local_1788 = local_1b64;
            local_1784 = local_1b60;
            local_180c = (float)dVar36;
            local_17e4 = (float)dVar36;
            local_17bc = (float)dVar36;
            local_1794 = (float)dVar36;
            local_17e8 = local_1810;
            local_17c4 = local_17ec;
            local_179c = local_1814;
            local_1798 = local_17c0;
            EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_183c);
            local_1814 = (float)dVar25;
            local_1810 = (float)(dVar35 + (double)local_1b54);
            local_180c = (float)dVar36;
            local_17ec = (float)dVar26;
            local_17e4 = (float)dVar36;
            local_17c4 = (float)dVar26;
            local_17bc = (float)dVar36;
            local_179c = (float)dVar25;
            local_1794 = (float)dVar36;
            local_17e8 = local_1810;
            local_17c0 = local_1810;
            local_1798 = local_1810;
            EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_183c);
            local_160 = (double)(float)(local_160 - (double)local_1b50);
          }
          pBVar19 = *(BfListBoxData **)(iVar8 + 0x14);
          uVar9 = BfListBoxData::getColData(pBVar19,local_f4);
          *(undefined4 *)(pBVar19 + 0x60) = uVar9;
          if ((dVar33 <= (double)((*(float *)(pRStack00000024 + 0xc) +
                                  *(float *)(pRStack00000024 + 0x14)) - *(float *)(iVar8 + 0x18)))
             && (cVar14 = BfListBoxData::isVisible(*(BfListBoxData **)(iVar8 + 0x14),local_f4),
                cVar14 != '\0')) {
            BfListBoxData::getColor
                      (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13,&local_1b38,
                       &local_1b34,&local_1b30,&local_1b2c);
            dVar35 = (double)*(float *)(iVar10 + 0x2f96b4);
            lVar18 = uVar7 - 0x988;
            iVar12 = 0;
            do {
              iVar11 = (**(code **)(**(int **)(iVar8 + 0x14) + 0x68))
                                 (*(int **)(iVar8 + 0x14),lVar15,pfVar13,iVar12);
              *(int *)lVar18 = iVar11;
              if (iVar11 == 0) break;
              (**(code **)(*(int *)this_01 + 0x78))
                        (lVar15,*(int *)lVar18,*(undefined4 *)(iVar8 + 0x30),uVar7 - 0x1a20);
              lVar18 = lVar18 + 4;
              iVar12 = iVar12 + 1;
              iVar11 = *(int *)(*(int *)(iVar8 + 0x14) + 0x60);
              dVar25 = dVar35 + (double)(local_1a18 + local_1a20 + local_1a1c);
              dVar35 = (double)(float)dVar25;
              if (iVar11 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(uint *)(iVar11 + 0x18);
              }
              uStack_17c = uVar5 ^ 0x80000000;
              if (((double)(float)((double)(CONCAT44(local_180,uVar5) ^ 0x80000000) - dVar34) <
                   dVar35) && (iVar11 != 0)) {
                iVar1 = (int)dVar25;
                local_178 = (longlong)iVar1;
                *(int *)(iVar11 + 0x18) = iVar1;
              }
              iVar11 = BfListBoxData::getColWidth(*(BfListBoxData **)(iVar8 + 0x14));
              uStack_184 = iVar11 - 10U ^ 0x80000000;
            } while (dVar35 <= (double)(float)((double)(CONCAT44(local_188,iVar11 - 10U) ^
                                                       0x80000000) - dVar34));
            local_588[iVar12 + -0x100] = 0;
            if (((pfVar13 == local_f0) && (local_f4 == 0)) && (*(char *)(iVar8 + 0x78) != '\0')) {
              local_1b04 = *(undefined4 *)(iVar8 + 0xa8);
              local_1b08 = *(undefined4 *)(iVar8 + 0xa4);
              local_1b0c = *(undefined4 *)(iVar8 + 0xa0);
              local_1b10 = *(undefined4 *)(iVar8 + 0x9c);
              local_19c8 = (float)local_130;
              uVar20 = uVar7 - 0x1764;
              local_19bc = *(float *)(iVar8 + 0x18);
              local_19c4 = (float)(local_110 + (double)(float)(dVar33 - (double)local_19bc));
              local_19b8 = (float)dVar36;
              local_19c0 = (float)(local_160 -
                                  (double)(float)(local_108 +
                                                 (double)(*(float *)(iVar8 + 0x20) +
                                                         (float)(local_110 *
                                                                 (double)*(float *)(iVar8 + 0xb0) +
                                                                local_110))));
              local_177c = 1;
              local_1778 = 7;
              local_1774 = 8;
              local_1770 = 0xffffffff;
              local_176c = 0xffffffff;
              local_1768 = 0;
              local_1780 = param_4;
              do {
                Vertex::Vertex((Vertex *)uVar20);
                uVar20 = uVar20 + 0x28;
              } while ((uVar20 & 0xffffffff) != (uVar7 - 0x16c4 & 0xffffffff));
              dVar31 = (double)local_19c8;
              dVar26 = (double)local_19c4;
              dVar35 = (double)local_19b8;
              dVar29 = (double)(float)(dVar31 + (double)local_19c0);
              dVar25 = (double)(float)(dVar26 + (double)local_19bc);
              Vertex::set(local_19c8,local_19c4,local_19b8,aCStack_1764);
              Vertex::set((float)dVar29,(float)dVar26,(float)dVar35,aCStack_173c);
              Vertex::set((float)dVar29,(float)dVar25,(float)dVar35,aCStack_1714);
              Vertex::set((float)dVar31,(float)dVar25,(float)dVar35,aCStack_16ec);
              EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_1780);
            }
            iVar12 = 0;
            dVar26 = (double)*(float *)(pRStack00000024 + 0x18);
            dVar35 = local_128;
            dVar25 = local_128;
            cVar14 = BfListBoxData::isPicture
                               (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13);
            if (cVar14 == '\0') {
              cVar14 = BfListBoxData::isVisible(*(BfListBoxData **)(iVar8 + 0x14),local_f4);
              if (cVar14 != '\0') {
                iVar11 = *(int *)(iVar8 + 0x14);
                if (((*(char *)(iVar11 + 0x1e) != '\0') && (local_f4 == 1)) &&
                   (*(int *)(*(int *)(iVar11 + 0x60) + 8) != 0)) {
                  if (*(int *)(*(int *)(*(int *)(*(int *)(iVar11 + 0x60) + 4) + (int)pfVar13 * 4) +
                              100) != -1) {
                    dVar33 = (double)(float)(dVar33 + (double)*(float *)(iVar8 + 0x18));
                    goto LAB_005f8634;
                  }
                  if (*(QuadOutputCache **)(iVar11 + 0x48) != (QuadOutputCache *)0x0) {
                    ref2::menu::QuadOutputCache::beginCapture(*(QuadOutputCache **)(iVar11 + 0x48));
                  }
                }
                iVar11 = *(int *)(iVar8 + 0x14);
                if (*(int *)(iVar11 + 0x60) == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = *(uint *)(*(int *)(iVar11 + 0x60) + 0x10);
                }
                uStack_17c = uVar5 ^ 0x80000000;
                lVar18 = uVar7 - 0x988;
                dVar33 = (double)(float)(dVar33 + (double)*(float *)(iVar11 + 0x20));
                local_120 = (double)(float)(dVar33 * local_158);
                dVar29 = local_128 +
                         (double)(float)((double)(CONCAT44(local_180,uVar5) ^ 0x80000000) - dVar34);
                while( true ) {
                  dVar29 = (double)(float)dVar29;
                  piVar21 = (int *)lVar18;
                  if (*piVar21 == 0) break;
                  (**(code **)(*(int *)this_01 + 0x78))
                            (lVar15,*piVar21,*(undefined4 *)(iVar8 + 0x30),uVar7 - 0x1a20);
                  dVar31 = (double)(float)(dVar28 * (double)local_1a1c);
                  dVar38 = (double)(float)(dVar28 * (double)local_1a14);
                  dVar29 = (double)(float)(dVar28 * (double)local_1a20 + dVar29);
                  if (dVar28 == local_158) {
                    dVar27 = (double)(float)(dVar33 - (double)local_1a10);
                  }
                  else {
                    dVar27 = (double)(float)(dVar29 * local_158);
                    dVar29 = (double)_fmod(dVar27,*(undefined8 *)(iVar10 + 0x1f02c8));
                    if (dVar29 < local_100) {
                      dVar29 = (double)_floor(dVar27);
                      dVar29 = dVar22 * (double)(float)dVar29;
                    }
                    else {
                      dVar29 = (double)_floor((double)(float)(dVar28 + dVar27));
                      dVar29 = dVar22 * (double)(float)dVar29;
                    }
                    dVar29 = (double)(float)dVar29;
                    dVar27 = (double)_fmod(local_120,*(undefined8 *)(iVar10 + 0x1f02c8));
                    if (dVar27 < local_100) {
                      dVar27 = (double)_floor(local_120);
                      dVar27 = (double)(float)(dVar22 * (double)(float)dVar27 - (double)local_1a10);
                    }
                    else {
                      dVar27 = (double)_floor((double)(float)(dVar28 + local_120));
                      dVar27 = (double)(float)(dVar22 * (double)(float)dVar27 - (double)local_1a10);
                    }
                  }
                  if (*(char *)(*(int *)(iVar8 + 0x14) + 0x1c) != '\0') {
                    dVar24 = (double)(float)(dVar27 - dVar28);
                    local_1ac0 = (float)dVar36;
                    local_1abc = (float)dVar36;
                    uVar20 = uVar7 - 0x15ec;
                    local_1ab8 = (float)dVar36;
                    local_1ab4 = local_1b2c;
                    local_1604 = 1;
                    local_1600 = 7;
                    local_15fc = 8;
                    local_15f8 = 0xffffffff;
                    local_15f4 = 0xffffffff;
                    local_15f0 = 0;
                    local_1608 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x154c & 0xffffffff));
                    dVar32 = (double)(float)(dVar29 + dVar31);
                    dVar30 = (double)(float)(dVar24 + dVar38);
                    Vertex::set((float)dVar29,(float)dVar24,(float)dVar26,aCStack_15ec);
                    Vertex::set((float)dVar32,(float)dVar24,(float)dVar26,aCStack_15c4);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_159c);
                    Vertex::set((float)dVar29,(float)dVar30,(float)dVar26,aCStack_1574);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_1608);
                    dVar24 = (double)(float)(dVar29 - dVar28);
                    local_1ab0 = (float)dVar36;
                    local_1aac = (float)dVar36;
                    uVar20 = uVar7 - 0x1530;
                    local_1aa8 = (float)dVar36;
                    local_1aa4 = local_1b2c;
                    local_1548 = 1;
                    local_1544 = 7;
                    local_1540 = 8;
                    local_153c = 0xffffffff;
                    local_1538 = 0xffffffff;
                    local_1534 = 0;
                    local_154c = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x1490 & 0xffffffff));
                    dVar32 = (double)(float)(dVar24 + dVar31);
                    dVar30 = (double)(float)(dVar27 + dVar38);
                    Vertex::set((float)dVar24,(float)dVar27,(float)dVar26,aCStack_1530);
                    Vertex::set((float)dVar32,(float)dVar27,(float)dVar26,aCStack_1508);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_14e0);
                    Vertex::set((float)dVar24,(float)dVar30,(float)dVar26,aCStack_14b8);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_154c);
                    dVar24 = (double)(float)(local_110 + dVar29);
                    local_1aa0 = (float)dVar36;
                    uVar20 = uVar7 - 0x1474;
                    local_1a9c = (float)dVar36;
                    local_1a98 = (float)dVar36;
                    local_1a94 = local_1b2c;
                    local_148c = 1;
                    local_1488 = 7;
                    local_1484 = 8;
                    local_1480 = 0xffffffff;
                    local_147c = 0xffffffff;
                    local_1478 = 0;
                    local_1490 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x13d4 & 0xffffffff));
                    dVar32 = (double)(float)(dVar24 + dVar31);
                    dVar30 = (double)(float)(dVar27 + dVar38);
                    Vertex::set((float)dVar24,(float)dVar27,(float)dVar26,aCStack_1474);
                    Vertex::set((float)dVar32,(float)dVar27,(float)dVar26,aCStack_144c);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_1424);
                    Vertex::set((float)dVar24,(float)dVar30,(float)dVar26,aCStack_13fc);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_1490);
                    dVar24 = (double)(float)(dVar28 + dVar29);
                    dVar30 = (double)(float)(dVar27 - dVar28);
                    local_1a90 = (float)dVar36;
                    uVar20 = uVar7 - 0x13b8;
                    local_1a8c = (float)dVar36;
                    local_1a88 = (float)dVar36;
                    local_1a84 = local_1b2c;
                    local_13d0 = 1;
                    local_13cc = 7;
                    local_13c8 = 8;
                    local_13c4 = 0xffffffff;
                    local_13c0 = 0xffffffff;
                    local_13bc = 0;
                    local_13d4 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar17 & 0xffffffff));
                    local_150 = (double)(float)(dVar30 + dVar38);
                    dVar32 = (double)(float)(dVar24 + dVar31);
                    Vertex::set((float)dVar24,(float)dVar30,(float)dVar26,aCStack_13b8);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_1390);
                    Vertex::set((float)dVar32,(float)local_150,(float)dVar26,aCStack_1368);
                    Vertex::set((float)dVar24,(float)local_150,(float)dVar26,aCStack_1340);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_13d4);
                    dVar30 = (double)(float)(dVar28 + dVar27);
                    local_1a80 = (float)dVar36;
                    local_1a7c = (float)dVar36;
                    uVar20 = uVar7 - 0x12fc;
                    local_1a78 = (float)dVar36;
                    local_1a74 = local_1b2c;
                    local_1314 = 1;
                    local_1310 = 7;
                    local_130c = 8;
                    local_1308 = 0xffffffff;
                    local_1304 = 0xffffffff;
                    local_1300 = 0;
                    local_1318 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x125c & 0xffffffff));
                    local_148 = (double)(float)(dVar30 + dVar38);
                    dVar32 = (double)(float)(dVar24 + dVar31);
                    Vertex::set((float)dVar24,(float)dVar30,(float)dVar26,aCStack_12fc);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_12d4);
                    Vertex::set((float)dVar32,(float)local_148,(float)dVar26,aCStack_12ac);
                    Vertex::set((float)dVar24,(float)local_148,(float)dVar26,aCStack_1284);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_1318);
                    local_1a70 = (float)dVar36;
                    local_1a6c = (float)dVar36;
                    local_1a68 = (float)dVar36;
                    uVar20 = uVar7 - 0x1240;
                    local_1a64 = local_1b2c;
                    local_1258 = 1;
                    local_1254 = 7;
                    local_1250 = 8;
                    local_124c = 0xffffffff;
                    local_1248 = 0xffffffff;
                    local_1244 = 0;
                    local_125c = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x11a0 & 0xffffffff));
                    local_140 = (double)(float)(dVar30 + dVar38);
                    dVar32 = (double)(float)(dVar29 + dVar31);
                    Vertex::set((float)dVar29,(float)dVar30,(float)dVar26,aCStack_1240);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_1218);
                    Vertex::set((float)dVar32,(float)local_140,(float)dVar26,aCStack_11f0);
                    Vertex::set((float)dVar29,(float)local_140,(float)dVar26,aCStack_11c8);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_125c);
                    dVar30 = (double)(float)(local_110 + dVar27);
                    local_1a60 = (float)dVar36;
                    uVar20 = uVar7 - 0x1184;
                    local_1a5c = (float)dVar36;
                    local_1a58 = (float)dVar36;
                    local_1a54 = local_1b2c;
                    local_119c = 1;
                    local_1198 = 7;
                    local_1194 = 8;
                    local_1190 = 0xffffffff;
                    local_118c = 0xffffffff;
                    local_1188 = 0;
                    local_11a0 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x10e4 & 0xffffffff));
                    local_138 = (double)(float)(dVar30 + dVar38);
                    dVar32 = (double)(float)(dVar24 + dVar31);
                    Vertex::set((float)dVar24,(float)dVar30,(float)dVar26,aCStack_1184);
                    Vertex::set((float)dVar32,(float)dVar30,(float)dVar26,aCStack_115c);
                    Vertex::set((float)dVar32,(float)local_138,(float)dVar26,aCStack_1134);
                    Vertex::set((float)dVar24,(float)local_138,(float)dVar26,aCStack_110c);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                               (PaintData *)&local_11a0);
                  }
                  if (*(char *)(*(int *)(iVar8 + 0x14) + 0x1d) == '\0') {
                    if (*(char *)(*(int *)(iVar8 + 0x14) + 0x1e) == '\0') {
                      local_eac = 1;
                      local_ea8 = 7;
                      uVar20 = uVar7 - 0xe94;
                      local_ea4 = 8;
                      local_ea0 = 0xffffffff;
                      local_e9c = 0xffffffff;
                      local_e98 = 0;
                      local_eb0 = param_4;
                      do {
                        Vertex::Vertex((Vertex *)uVar20);
                        uVar20 = uVar20 + 0x28;
                      } while ((uVar20 & 0xffffffff) != (uVar7 - 0xdf4 & 0xffffffff));
                      dVar24 = (double)(float)(dVar29 + dVar31);
                      dVar31 = (double)(float)(dVar27 + dVar38);
                      Vertex::set((float)dVar29,(float)dVar27,(float)dVar26,aCStack_e94);
                      Vertex::set((float)dVar24,(float)dVar27,(float)dVar26,aCStack_e6c);
                      Vertex::set((float)dVar24,(float)dVar31,(float)dVar26,aCStack_e44);
                      Vertex::set((float)dVar29,(float)dVar31,(float)dVar26,aCStack_e1c);
                      iVar11 = *(int *)(iVar8 + 0x14);
                      local_ea8 = *(undefined4 *)(iVar11 + 0x34);
                      local_ea4 = *(undefined4 *)(iVar11 + 0x38);
                      local_ea0 = *(undefined4 *)(iVar11 + 0x3c);
                      local_e98 = *(undefined1 *)(iVar11 + 0x40);
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_eb0);
                    }
                    else {
                      local_f68 = 1;
                      local_f64 = 7;
                      uVar20 = uVar7 - 0xf50;
                      local_f60 = 8;
                      local_f5c = 0xffffffff;
                      local_f58 = 0xffffffff;
                      local_f54 = 0;
                      local_f6c = param_4;
                      do {
                        Vertex::Vertex((Vertex *)uVar20);
                        uVar20 = uVar20 + 0x28;
                      } while ((uVar20 & 0xffffffff) != (uVar7 - 0xeb0 & 0xffffffff));
                      dVar24 = (double)(float)(dVar29 + dVar31);
                      dVar31 = (double)(float)(dVar27 + dVar38);
                      Vertex::set((float)dVar29,(float)dVar27,(float)dVar26,aCStack_f50);
                      Vertex::set((float)dVar24,(float)dVar27,(float)dVar26,aCStack_f28);
                      Vertex::set((float)dVar24,(float)dVar31,(float)dVar26,aCStack_f00);
                      Vertex::set((float)dVar29,(float)dVar31,(float)dVar26,aCStack_ed8);
                      local_f68 = 0;
                      local_f5c = *(undefined4 *)(*(int *)(iVar8 + 0x14) + 0x3c);
                      local_f58 = 2;
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4),*(float *)(iVar10 + 0x2fa194));
                      Coordinate3::add(aCStack_f1c,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4),*(float *)(iVar10 + 0x2fa194));
                      Coordinate3::add(aCStack_ef4,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4),*(float *)(iVar10 + 0x2fa194));
                      Coordinate3::add(aCStack_ecc,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4),*(float *)(iVar10 + 0x2fa194));
                      local_1b00 = (float)dVar36;
                      local_1afc = (float)dVar36;
                      local_1af8 = (float)dVar36;
                      local_1af4 = local_1b2c;
                      Color::set(aCStack_f38,(Color *)&local_1b00);
                      Color::set(aCStack_f10,(Color *)&local_1b00);
                      Color::set(aCStack_ee8,(Color *)&local_1b00);
                      Color::set(aCStack_ec0,(Color *)&local_1b00);
                      Coordinate3::add(aCStack_f44,(float)dVar37,(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,(float)dVar37,(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,(float)dVar37,(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,(float)dVar37,(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,*(float *)(iVar10 + 0x2f96b4),(float)dVar23,
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,(float)dVar23,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,*(float *)(iVar10 + 0x2f96b4),(float)dVar37,
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                      Coordinate3::add(aCStack_f44,(float)dVar37,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_f1c,(float)dVar37,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ef4,(float)dVar37,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      Coordinate3::add(aCStack_ecc,(float)dVar37,*(float *)(iVar10 + 0x2f96b4),
                                       *(float *)(iVar10 + 0x2f96b4));
                      EffectPipe::charPaint
                                (param_5,this_01,*piVar21,*(int *)(iVar8 + 0x30),iVar12,
                                 (PaintData *)&local_f6c);
                    }
                  }
                  else {
                    (**(code **)(*(int *)this_01 + 0x78))
                              (lVar15,*piVar21,*(undefined4 *)(iVar8 + 0xec),uVar7 - 0x1a0c);
                    iVar11 = *(int *)(*(int *)(iVar8 + 0x14) + 0x60);
                    dVar35 = (double)(float)(dVar35 + (double)local_1a0c);
                    dVar38 = (double)local_1a08;
                    dVar31 = (double)local_1a00;
                    if (iVar11 == 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = *(uint *)(iVar11 + 0x10);
                    }
                    uStack_184 = uVar5 ^ 0x80000000;
                    dVar24 = (double)*(float *)(pRStack00000024 + 0x18);
                    dVar27 = (double)(float)(dVar33 - (double)local_19fc);
                    dVar30 = (double)(float)(dVar35 + (double)(float)((double)(CONCAT44(local_188,
                                                                                        uVar5) ^
                                                                              0x80000000) - dVar34))
                    ;
                    local_1a50 = (float)dVar36;
                    uVar20 = uVar7 - 0x10c8;
                    local_1a4c = (float)dVar36;
                    local_1a48 = (float)dVar36;
                    local_1a44 = local_1b2c;
                    local_10e0 = 1;
                    local_10dc = 7;
                    local_10d8 = 8;
                    local_10d4 = 0xffffffff;
                    local_10d0 = 0xffffffff;
                    local_10cc = 0;
                    local_10e4 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0x1028 & 0xffffffff));
                    dVar38 = (double)(float)(dVar30 + dVar38);
                    dVar31 = (double)(float)(dVar27 + dVar31);
                    Vertex::set((float)dVar30,(float)dVar27,(float)dVar24,aCStack_10c8);
                    Vertex::set((float)dVar38,(float)dVar27,(float)dVar24,aCStack_10a0);
                    Vertex::set((float)dVar38,(float)dVar31,(float)dVar24,aCStack_1078);
                    Vertex::set((float)dVar30,(float)dVar31,(float)dVar24,aCStack_1050);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0xec),iVar12,
                               (PaintData *)&local_10e4);
                    (**(code **)(*(int *)this_01 + 0x78))
                              (lVar15,*piVar21,*(undefined4 *)(iVar8 + 0xf0),uVar7 - 0x19f8);
                    iVar11 = *(int *)(*(int *)(iVar8 + 0x14) + 0x60);
                    dVar25 = (double)(float)(dVar25 + (double)local_19f8);
                    dVar38 = (double)local_19f4;
                    dVar31 = (double)local_19ec;
                    if (iVar11 == 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = *(uint *)(iVar11 + 0x10);
                    }
                    uStack_17c = uVar5 ^ 0x80000000;
                    dVar27 = (double)(float)(dVar33 - (double)local_19e8);
                    dVar24 = (double)*(float *)(pRStack00000024 + 0x18);
                    dVar30 = (double)(float)(dVar25 + (double)(float)((double)(CONCAT44(local_180,
                                                                                        uVar5) ^
                                                                              0x80000000) - dVar34))
                    ;
                    local_1024 = 1;
                    uVar20 = uVar7 - 0x100c;
                    local_1020 = 7;
                    local_101c = 8;
                    local_1018 = 0xffffffff;
                    local_1014 = 0xffffffff;
                    local_1010 = 0;
                    local_1028 = param_4;
                    do {
                      Vertex::Vertex((Vertex *)uVar20);
                      uVar20 = uVar20 + 0x28;
                    } while ((uVar20 & 0xffffffff) != (uVar7 - 0xf6c & 0xffffffff));
                    dVar38 = (double)(float)(dVar30 + dVar38);
                    dVar31 = (double)(float)(dVar27 + dVar31);
                    Vertex::set((float)dVar30,(float)dVar27,(float)dVar24,aCStack_100c);
                    Vertex::set((float)dVar38,(float)dVar27,(float)dVar24,aCStack_fe4);
                    Vertex::set((float)dVar38,(float)dVar31,(float)dVar24,aCStack_fbc);
                    Vertex::set((float)dVar30,(float)dVar31,(float)dVar24,aCStack_f94);
                    EffectPipe::charPaint
                              (param_5,this_01,*piVar21,*(int *)(iVar8 + 0xf0),iVar12,
                               (PaintData *)&local_1028);
                  }
                  iVar11 = *(int *)(iVar8 + 0x14);
                  fVar2 = local_1a1c;
                  if (*(char *)(iVar11 + 0x1e) != '\0') {
                    fVar2 = (float)(dVar37 + (double)local_1a1c);
                  }
                  dVar29 = dVar28 * (double)(fVar2 + local_1a18) + dVar29;
                  lVar18 = lVar18 + 4;
                  iVar12 = iVar12 + 1;
                  dVar35 = (double)(float)(dVar35 + (double)(local_1a08 + local_1a04));
                  dVar25 = (double)(float)(dVar25 + (double)(local_19f4 + local_19f0));
                }
                if (((*(char *)(iVar11 + 0x1e) != '\0') && (local_f4 == 1)) &&
                   (*(int *)(*(int *)(iVar11 + 0x60) + 8) != 0)) {
                  iVar12 = *(int *)(*(int *)(iVar11 + 0x60) + 4);
                  if ((*(int *)(*(int *)(iVar12 + (int)pfVar13 * 4) + 100) == -1) &&
                     (*(QuadOutputCache **)(iVar11 + 0x48) != (QuadOutputCache *)0x0)) {
                    uVar9 = ref2::menu::QuadOutputCache::endCapture
                                      (*(QuadOutputCache **)(iVar11 + 0x48));
                    *(undefined4 *)(*(int *)(iVar12 + (int)pfVar13 * 4) + 100) = uVar9;
                  }
                }
              }
            }
            else {
              iVar12 = BfListBoxData::getPicture
                                 (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13);
              if (iVar12 != 0) {
                dVar25 = (double)BfListBoxData::getPictureWidth
                                           (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13)
                ;
                dVar29 = (double)BfListBoxData::getPictureXoffset
                                           (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13)
                ;
                dVar31 = (double)(float)(dVar35 + dVar29);
                dVar35 = (double)BfListBoxData::getPictureYoffset
                                           (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13)
                ;
                dVar29 = (double)(float)(dVar33 - dVar35);
                dVar35 = (double)BfListBoxData::getPictureHeight
                                           (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13)
                ;
                local_16c0 = 1;
                uVar20 = uVar7 - 0x16a8;
                local_16bc = 7;
                local_16b8 = 8;
                local_16b4 = 0xffffffff;
                local_16b0 = 0xffffffff;
                local_16ac = 0;
                local_16c4 = param_4;
                do {
                  Vertex::Vertex((Vertex *)uVar20);
                  uVar20 = uVar20 + 0x28;
                } while ((uVar20 & 0xffffffff) != (uVar7 - 0x1608 & 0xffffffff));
                dVar25 = (double)(float)(dVar31 + dVar25);
                dVar35 = (double)(float)(dVar29 + dVar35);
                Vertex::set((float)dVar31,(float)dVar29,(float)dVar26,aCStack_16a8);
                Vertex::set((float)dVar25,(float)dVar29,(float)dVar26,aCStack_1680);
                Vertex::set((float)dVar25,(float)dVar35,(float)dVar26,aCStack_1658);
                Vertex::set((float)dVar31,(float)dVar35,(float)dVar26,aCStack_1630);
                iVar12 = BfListBoxData::getPicture
                                   (*(BfListBoxData **)(iVar8 + 0x14),local_f4,(int)pfVar13);
                EffectPipe::picturePaint(param_5,this_01,iVar12,(PaintData *)&local_16c4);
              }
            }
            if (local_f4 == 0) {
              *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
            }
            dVar33 = (double)(float)(dVar33 + (double)*(float *)(iVar8 + 0x18));
          }
LAB_005f8634:
        }
      }
    }
    this_00 = *(QuadOutputCache **)(*(int *)(iVar8 + 0x14) + 0x48);
    if (this_00 != (QuadOutputCache *)0x0) {
      ref2::menu::QuadOutputCache::render(this_00);
    }
    if ((*(int *)(iVar8 + 0x10) < *(int *)(iVar8 + 0xc)) &&
       (*(char *)(*(int *)(iVar8 + 0x14) + 0x1f) != '\0')) {
      fVar3 = -(*(float *)(local_f8 + 0x2f96b8) * *(float *)(iVar8 + 0x18) -
               (*(float *)(pRStack00000024 + 0x14) - *(float *)(iVar8 + 0x1c)));
      fVar2 = *(float *)(local_f8 + 0x2f96d8);
      dVar22 = *(double *)(local_f8 + 0x1f02d8);
      *(float *)(iVar8 + 0x2c) = fVar3;
      fVar3 = fVar3 * ((float)((double)(CONCAT44(local_188,*(undefined4 *)(iVar8 + 0x10)) ^
                                       0x80000000) - dVar22) /
                      (float)((double)(CONCAT44(local_180,*(undefined4 *)(iVar8 + 0xc)) ^ 0x80000000
                                      ) - dVar22));
      *(float *)(iVar8 + 0x2c) = fVar3;
      if (fVar3 < fVar2) {
        fVar3 = fVar2;
      }
      *(float *)(iVar8 + 0x2c) = fVar3;
      uVar20 = uVar7 - 0xdd8;
      uVar5 = *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 0x10);
      uStack_184 = *(uint *)(iVar8 + 8) ^ 0x80000000;
      uStack_17c = uVar5 ^ 0x80000000;
      local_1a40 = *(undefined4 *)(local_f8 + 0x2f96a0);
      *(float *)(iVar8 + 0x28) =
           ((float)((double)(CONCAT44(local_188,*(uint *)(iVar8 + 8)) ^ 0x80000000) -
                   *(double *)(local_f8 + 0x1f02d8)) /
           (float)((double)(CONCAT44(local_180,uVar5) ^ 0x80000000) -
                  *(double *)(local_f8 + 0x1f02d8))) *
           ((*(float *)(pRStack00000024 + 0x14) - *(float *)(iVar8 + 0x2c)) -
           *(float *)(local_f8 + 0x2fa198)) +
           *(float *)(iVar8 + 0x1c) + *(float *)(pRStack00000024 + 0xc);
      dVar22 = (double)*(float *)(iVar8 + 0x20);
      dVar37 = (double)*(float *)(iVar8 + 0x2c);
      dVar23 = (double)*(float *)(iVar8 + 0x28);
      dVar28 = (double)((*(float *)(pRStack00000024 + 8) + *(float *)(pRStack00000024 + 0x10)) -
                       (float)(dVar22 + (double)*(float *)(iVar8 + 0xb0)));
      local_df0 = 1;
      local_dec = 7;
      local_de8 = 8;
      local_de4 = 0xffffffff;
      local_de0 = 0xffffffff;
      local_ddc = 0;
      uVar17 = uVar20;
      local_1a3c = local_1a40;
      local_1a38 = local_1a40;
      local_1a34 = local_1a40;
      local_df4 = param_4;
      do {
        Vertex::Vertex((Vertex *)uVar17);
        uVar17 = uVar17 + 0x28;
      } while ((uVar17 & 0xffffffff) != (uVar7 - 0xd38 & 0xffffffff));
      dVar36 = (double)(float)(dVar28 + dVar22);
      dVar34 = (double)*(float *)(local_f8 + 0x2f96b4);
      dVar22 = (double)(float)(dVar23 + dVar37);
      Vertex::set((float)dVar28,(float)dVar23,*(float *)(local_f8 + 0x2f96b4),(Color *)uVar20);
      Vertex::set((float)dVar36,(float)dVar23,(float)dVar34,aCStack_db0);
      Vertex::set((float)dVar36,(float)dVar22,(float)dVar34,aCStack_d88);
      Vertex::set((float)dVar28,(float)dVar22,(float)dVar34,aCStack_d60);
      EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_df4);
    }
    else if ((*(char *)(*(int *)(iVar8 + 0x14) + 0x1f) != '\0') && (0 < *(int *)(iVar8 + 0x10))) {
      uVar20 = uVar7 - 0xd1c;
      fVar3 = *(float *)(pRStack00000024 + 0x14) - *(float *)(iVar8 + 0x1c);
      fVar2 = *(float *)(local_f8 + 0x2f9794);
      *(float *)(iVar8 + 0x2c) = fVar3;
      local_1a30 = *(undefined4 *)(local_f8 + 0x2f96a0);
      *(float *)(iVar8 + 0x2c) =
           fVar3 - (fVar2 * *(float *)(iVar8 + 0x18) + *(float *)(local_f8 + 0x2f9880));
      *(float *)(iVar8 + 0x28) = *(float *)(iVar8 + 0x1c) + *(float *)(pRStack00000024 + 0xc);
      dVar22 = (double)*(float *)(iVar8 + 0x20);
      dVar37 = (double)*(float *)(iVar8 + 0x2c);
      dVar23 = (double)*(float *)(iVar8 + 0x28);
      dVar28 = (double)((*(float *)(pRStack00000024 + 8) + *(float *)(pRStack00000024 + 0x10)) -
                       (float)(dVar22 + (double)*(float *)(iVar8 + 0xb0)));
      local_d34 = 1;
      local_d30 = 7;
      local_d2c = 8;
      local_d28 = 0xffffffff;
      local_d24 = 0xffffffff;
      local_d20 = 0;
      uVar17 = uVar20;
      local_1a2c = local_1a30;
      local_1a28 = local_1a30;
      local_1a24 = local_1a30;
      local_d38 = param_4;
      do {
        Vertex::Vertex((Vertex *)uVar17);
        uVar17 = uVar17 + 0x28;
      } while ((uVar17 & 0xffffffff) != (uVar7 - 0xc7c & 0xffffffff));
      dVar36 = (double)(float)(dVar28 + dVar22);
      dVar34 = (double)*(float *)(local_f8 + 0x2f96b4);
      dVar22 = (double)(float)(dVar23 + dVar37);
      Vertex::set((float)dVar28,(float)dVar23,*(float *)(local_f8 + 0x2f96b4),(Color *)uVar20);
      Vertex::set((float)dVar36,(float)dVar23,(float)dVar34,aCStack_cf4);
      Vertex::set((float)dVar36,(float)dVar22,(float)dVar34,aCStack_ccc);
      Vertex::set((float)dVar28,(float)dVar22,(float)dVar34,aCStack_ca4);
      EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_d38);
    }
    if (*(char *)(iVar8 + 0x60) != '\0') {
      pBVar19 = *(BfListBoxData **)(iVar8 + 0x14);
      uVar9 = BfListBoxData::getColData(pBVar19,*(int *)(iVar8 + 100));
      *(undefined4 *)(pBVar19 + 0x60) = uVar9;
      iVar10 = *(int *)(*(int *)(iVar8 + 0x14) + 0x60);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x10);
      }
      local_c78 = 1;
      local_c7c = (Rectangle *)0x0;
      local_c74 = 7;
      uVar20 = uVar7 - 0xc60;
      uVar17 = uVar7 - 0xbc0;
      local_c70 = 8;
      local_c6c = 0xffffffff;
      local_c68 = 0xffffffff;
      local_c64 = 0;
      do {
        Vertex::Vertex((Vertex *)uVar20);
        uVar20 = uVar20 + 0x28;
      } while ((uVar20 & 0xffffffff) != (uVar17 & 0xffffffff));
      uStack_184 = iVar10 + 10U ^ 0x80000000;
      local_c3c = *(float *)(local_f8 + 0x2f96a0);
      local_c2c = (float)(local_170 +
                         (double)(float)((double)(CONCAT44(local_188,iVar10 + 10U) ^ 0x80000000) -
                                        *(double *)(local_f8 + 0x1f02d8)));
      local_c54 = local_c2c - local_c3c;
      local_c4c = *(undefined4 *)(local_f8 + 0x2f96b4);
      local_c50 = (float)((double)(float)((double)*(float *)(local_f8 + 0x2f96b8) + local_168) +
                         (double)*(float *)(iVar8 + 0x18));
      local_c00 = (float)(local_118 - (double)*(float *)(iVar8 + 0x18));
      local_c7c = param_4;
      local_c28 = local_c50;
      local_c24 = local_c4c;
      local_c14 = local_c3c;
      local_c04 = local_c2c;
      local_bfc = local_c4c;
      local_bec = local_c3c;
      local_bdc = local_c54;
      local_bd8 = local_c00;
      local_bd4 = local_c4c;
      local_bc4 = local_c3c;
      EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_c7c);
    }
    if (((*(char *)(iVar8 + 0xc4) != '\0') && (*(char *)(iVar8 + 0xc5) != '\0')) &&
       (cVar14 = BfListBoxData::isPicture
                           (*(BfListBoxData **)(iVar8 + 0x14),*(int *)(iVar8 + 0xcc),
                            *(int *)(iVar8 + 200)), cVar14 == '\0')) {
      iVar10 = 0;
      pBVar19 = *(BfListBoxData **)(iVar8 + 0x14);
      dVar22 = (double)*(float *)(local_f8 + 0x2f96b4);
      uVar9 = BfListBoxData::getColData(pBVar19,*(int *)(iVar8 + 0xcc));
      *(undefined4 *)(pBVar19 + 0x60) = uVar9;
      lVar18 = uVar7 - 0x588;
      while( true ) {
        iVar12 = (**(code **)(**(int **)(iVar8 + 0x14) + 0x68))
                           (*(int **)(iVar8 + 0x14),lVar15,*(undefined4 *)(iVar8 + 200),iVar10);
        *(int *)lVar18 = iVar12;
        if (iVar12 == 0) break;
        (**(code **)(*(int *)this_01 + 0x78))
                  (lVar15,*(int *)lVar18,*(undefined4 *)(iVar8 + 0x30),uVar7 - 0x1a20);
        lVar18 = lVar18 + 4;
        iVar10 = iVar10 + 1;
        dVar22 = (double)(float)(dVar22 + (double)(local_1a18 + local_1a20 + local_1a1c));
      }
      pBVar19 = *(BfListBoxData **)(iVar8 + 0x14);
      local_588[iVar10] = 0;
      iVar10 = BfListBoxData::getColWidth(pBVar19);
      uStack_17c = iVar10 - 10U ^ 0x80000000;
      if ((double)(float)((double)(CONCAT44(local_180,iVar10 - 10U) ^ 0x80000000) -
                         *(double *)(local_f8 + 0x1f02d8)) < dVar22) {
        pfVar13 = (float *)System::pointerPosition(this_01);
        uVar20 = uVar7 - 0xba4;
        dVar37 = (double)*pfVar13;
        local_1af0 = *(undefined4 *)(local_f8 + 0x2f96b4);
        local_1ae4 = *(float *)(local_f8 + 0x2f96a0);
        dVar23 = (double)local_1ae4;
        dVar33 = (double)(float)(dVar37 - dVar23);
        dVar28 = (double)(*(float *)(local_f8 + 0x2f97c0) + pfVar13[1]);
        dVar34 = (double)(float)((double)*(float *)(local_f8 + 0x2f9880) + dVar22);
        dVar36 = (double)(float)(dVar28 - dVar23);
        dVar23 = (double)(float)(dVar23 + (double)*(float *)(iVar8 + 0x18));
        local_bbc = 1;
        local_bb8 = 7;
        local_bb4 = 8;
        local_bb0 = 0xffffffff;
        local_bac = 0xffffffff;
        local_ba8 = 0;
        uVar17 = uVar20;
        local_1aec = local_1af0;
        local_1ae8 = local_1af0;
        local_bc0 = param_4;
        do {
          Vertex::Vertex((Vertex *)uVar17);
          uVar17 = uVar17 + 0x28;
        } while ((uVar17 & 0xffffffff) != (uVar7 - 0xb04 & 0xffffffff));
        dVar35 = (double)(float)(dVar33 + dVar34);
        dVar34 = (double)*(float *)(local_f8 + 0x2f96b4);
        dVar23 = (double)(float)(dVar36 + dVar23);
        Vertex::set((float)dVar33,(float)dVar36,*(float *)(local_f8 + 0x2f96b4),(Color *)uVar20);
        Vertex::set((float)dVar35,(float)dVar36,(float)dVar34,aCStack_b7c);
        Vertex::set((float)dVar35,(float)dVar23,(float)dVar34,aCStack_b54);
        Vertex::set((float)dVar33,(float)dVar23,(float)dVar34,aCStack_b2c);
        EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_bc0);
        uVar20 = uVar7 - 0xae8;
        local_1ae0 = *(undefined4 *)(local_f8 + 0x2f97ec);
        local_1ad4 = *(undefined4 *)(local_f8 + 0x2f96a0);
        dVar22 = (double)(float)((double)*(float *)(local_f8 + 0x2f971c) + dVar22);
        dVar23 = (double)(*(float *)(iVar8 + 0x18) - *(float *)(local_f8 + 0x2f96b8));
        local_b00 = 1;
        local_afc = 7;
        local_af8 = 8;
        local_af4 = 0xffffffff;
        local_af0 = 0xffffffff;
        local_aec = 0;
        uVar17 = uVar20;
        local_1adc = local_1ae0;
        local_1ad8 = local_1ae0;
        local_b04 = param_4;
        do {
          Vertex::Vertex((Vertex *)uVar17);
          uVar17 = uVar17 + 0x28;
        } while ((uVar17 & 0xffffffff) != (uVar7 - 0xa48 & 0xffffffff));
        dVar36 = (double)(float)(dVar37 + dVar22);
        dVar34 = (double)*(float *)(local_f8 + 0x2f96b4);
        dVar22 = (double)(float)(dVar28 + dVar23);
        Vertex::set((float)dVar37,(float)dVar28,*(float *)(local_f8 + 0x2f96b4),(Color *)uVar20);
        Vertex::set((float)dVar36,(float)dVar28,(float)dVar34,aCStack_ac0);
        Vertex::set((float)dVar36,(float)dVar22,(float)dVar34,aCStack_a98);
        Vertex::set((float)dVar37,(float)dVar22,(float)dVar34,aCStack_a70);
        EffectPipe::picturePaint(param_5,this_01,0,(PaintData *)&local_b04);
        lVar18 = uVar7 - 0x588;
        iVar10 = 0;
        local_1ad0 = *(undefined4 *)(local_f8 + 0x2f9870);
        dVar23 = (double)*(float *)(pRStack00000024 + 0x18);
        local_1ac4 = *(float *)(local_f8 + 0x2f96a0);
        dVar22 = (double)local_1ac4;
        dVar37 = dVar37 + (double)*(float *)(local_f8 + 0x2f96b8);
        local_1acc = local_1ad0;
        local_1ac8 = local_1ad0;
        if (local_588[0] != 0) {
          dVar34 = (double)*(float *)(local_f8 + 0x2f96d8);
          while( true ) {
            dVar37 = (double)(float)dVar37;
            if (*(int *)lVar18 == 0) break;
            (**(code **)(*(int *)this_01 + 0x78))
                      (lVar15,*(int *)lVar18,*(undefined4 *)(iVar8 + 0x30),uVar7 - 0x19e4);
            dVar33 = (double)(float)(dVar22 * (double)local_19e0);
            dVar36 = (double)(float)(dVar22 * (double)local_19d8);
            dVar37 = (double)(float)(dVar22 * (double)local_19e4 + dVar37);
            local_a44 = 1;
            dVar35 = (double)(float)((double)(*(float *)(iVar8 + 0x18) +
                                             (float)(dVar28 - (double)local_19d4)) - dVar34);
            local_a40 = 7;
            local_a3c = 8;
            local_a38 = 0xffffffff;
            local_a34 = 0xffffffff;
            local_a30 = 0;
            uVar17 = uVar7 - 0xa2c;
            local_a48 = param_4;
            do {
              Vertex::Vertex((Vertex *)uVar17);
              uVar17 = uVar17 + 0x28;
            } while ((uVar17 & 0xffffffff) != (uVar7 - 0x98c & 0xffffffff));
            dVar33 = (double)(float)(dVar37 + dVar33);
            dVar36 = (double)(float)(dVar35 + dVar36);
            Vertex::set((float)dVar37,(float)dVar35,(float)dVar23,(Color *)(uVar7 - 0xa2c));
            Vertex::set((float)dVar33,(float)dVar35,(float)dVar23,aCStack_a04);
            Vertex::set((float)dVar33,(float)dVar36,(float)dVar23,aCStack_9dc);
            Vertex::set((float)dVar37,(float)dVar36,(float)dVar23,aCStack_9b4);
            EffectPipe::charPaint
                      (param_5,this_01,*(int *)lVar18,*(int *)(iVar8 + 0x30),iVar10,
                       (PaintData *)&local_a48);
            lVar18 = lVar18 + 4;
            iVar10 = iVar10 + 1;
            dVar37 = dVar22 * (double)(local_19e0 + local_19dc) + dVar37;
          }
        }
      }
    }
    if (*(char *)(iVar8 + 0xf4) != '\0') {
      *(undefined1 *)(iVar8 + 0xf4) = 0;
      uVar5 = *(uint *)(*(int *)(iVar8 + 0x14) + 0x24);
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      uVar6 = *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 0x10);
      if ((int)uVar6 < (int)uVar5) {
        uVar5 = uVar6;
      }
      *(uint *)(iVar8 + 8) = uVar5;
    }
    local_1b3c = auStack_1b18;
    local_1b40 = local_1b14;
    std::__list_deleter<int,std::allocator<int>>::erase
              (uVar7 - 0x1b44,uVar7 - 0x1b1c,uVar7 - 0x1b40,uVar7 - 0x1b3c);
    std::string::~string(asStack_1b28);
  }
  FUN_007a44e4();
  return;
}


