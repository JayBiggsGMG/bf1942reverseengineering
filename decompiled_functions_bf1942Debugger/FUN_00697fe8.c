/*
 * Program: BF1942_r.exe
 * Function: FUN_00697fe8
 * Entry: 00697fe8
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00697fe8(void)

{
  byte bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined *puVar10;
  char *pcVar11;
  uint uVar12;
  float fVar13;
  char *pcVar14;
  undefined1 local_213c [104];
  undefined1 local_20d4 [104];
  undefined1 local_206c [104];
  undefined1 local_2004 [104];
  undefined1 local_1f9c [104];
  undefined1 local_1f34 [104];
  undefined1 local_1ecc [104];
  undefined1 local_1e64 [104];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dfc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1de0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dc4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1da8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d1c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d00 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ce4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c20 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c04 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1be8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bcc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bb0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b08 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1aec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ad0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ab4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a28 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_199c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1980 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1964 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1948 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_192c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1910 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1884 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1868 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1830 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1814 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1788 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_176c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1750 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1734 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1718 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1670 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1654 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1638 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_161c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1600 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1590 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1574 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1558 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_153c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1520 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1504 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1494 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1478 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_145c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1440 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1424 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1408 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1398 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_137c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1360 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1344 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1328 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_129c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1280 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1264 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1248 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_122c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1210 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1184 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1088 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_106c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1050 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1034 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1018 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ffc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fe0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fa8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f1c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f00 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ee4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_eac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e20 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e04 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_de8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dcc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_db0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d08 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cd0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cb4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c28 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bf0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bd4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bb8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b2c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b10 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_af4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ad8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_abc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_aa0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a30 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a14 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_988 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_96c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_950 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_934 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_918 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_870 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_854 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_838 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_81c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_800 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_790 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_774 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_758 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_73c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_720 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_704 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_694 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_678 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_65c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_640 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_624 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_608 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_598 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_57c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_560 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_544 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_528 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_49c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_480 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_464 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_448 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_42c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_410 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_384 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_368 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_330 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_314 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_288 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_26c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  uint local_20;
  byte local_1c;
  float local_18;
  undefined *local_14;
  int local_10;
  float local_c;
  float local_8;
  
  local_8 = 9.688632e-39;
  if (DAT_00d05750 != '\0') {
    if (DAT_00c6b260 == '\0') {
      local_20 = 0;
      if (DAT_00c6afcc != 0) {
        do {
          local_18 = (float)(&DAT_00c6afd0)[local_20];
          if (0x7f < (uint)local_18) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_74,"i<NumStates");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1408,"Engine\\Rend\\States.cpp");
            iVar2 = FUN_006018db(3,local_1408,0x194,local_74);
            pcVar14 = " numstates ";
            pcVar11 = " of ";
            uVar8 = local_20;
            uVar12 = DAT_00c6afcc;
            pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"State Error ");
            pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar3,uVar8);
            pbVar3 = std::operator<<(pbVar3,pcVar11);
            pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar3,uVar12);
            std::operator<<(pbVar3,pcVar14);
            FUN_0069ea0b();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1408);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          }
          fVar13 = _DAT_00c745b4;
          if (((&DAT_00c6b1d0)[(int)local_18] != '\0') &&
             (local_c = (float)(DAT_00c6b254 + -1), fVar9 = local_18, -1 < (int)local_c)) {
LAB_00698125:
            if ((&DAT_00c6b2b8)[(int)fVar9 + (int)local_c * 0x930] == '\0') goto code_r0x0069813a;
            iVar2 = (int)local_c * 0x930;
            local_14 = &DAT_00c6b2b8 + iVar2;
            fVar13 = _DAT_00c745b4;
            switch(fVar9) {
            case 0.0:
              DAT_00c7459c = *(int **)(&DAT_00c6bbcc + iVar2);
              if (DAT_00c7459c == (int *)0x0) {
                if ((DAT_00c6b250 != '\0') &&
                   ((iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0 ||
                    (uVar8 = (**(code **)(*DAT_00c549c4 + 0x13c))(), fVar13 = _DAT_00c745b4,
                    uVar8 < 0x60)))) {
                  piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
                  (**(code **)(*piVar6 + 0x1f0))(0);
                  DAT_00c6b250 = '\0';
                  DAT_00c6b270 = 0.0;
                  fVar13 = _DAT_00c745b4;
                }
                goto switchD_0069820f_caseD_6;
              }
              piVar6 = (int *)(**(code **)(*DAT_00c7459c + 8))(0x10c926);
              pfVar7 = (float *)(**(code **)(*piVar6 + 0x18))();
              local_c = *pfVar7;
              fVar13 = _DAT_00c745b4;
              if (DAT_00c6b270 == local_c) goto switchD_0069820f_caseD_6;
              DAT_00c6b270 = local_c;
              if (DAT_00c7459c == (int *)0x0) {
LAB_0069cbaa:
                if (DAT_00c6b250 != '\0') {
                  piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
                  (**(code **)(*piVar6 + 0x1f0))(0);
                  DAT_00c6b250 = '\0';
                }
              }
              else {
                (**(code **)(*DAT_00c7459c + 0x10))();
                iVar2 = FUN_0050cb7f();
                if (iVar2 == 0) goto LAB_0069cbaa;
                if ((DAT_00c6b250 == '\0') &&
                   ((iVar2 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar2 == 0 ||
                    (uVar8 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar8 < 0x60)))) {
                  piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
                  (**(code **)(*piVar6 + 0x1f0))(1);
                  DAT_00c6b250 = '\x01';
                }
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1280,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1248,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_1248,0x52a,local_1280);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1d54,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1d54);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1248);
              pbVar5 = local_1280;
              break;
            case 1.4013e-45:
              FUN_00696102();
              fVar13 = _DAT_00c745b4;
              goto switchD_0069820f_caseD_6;
            default:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1440,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"Engine\\Rend\\States.cpp");
              iVar2 = FUN_006018db(4,local_3c,0x313,local_1440);
              pcVar14 = ")";
              pcVar11 = " (";
              fVar13 = local_18;
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Missing default state ");
              pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0069ea0b();
              pbVar3 = std::operator<<(pbVar3,pcVar11);
              pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar3,(uint)fVar13);
              std::operator<<(pbVar3,pcVar14);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              pbVar5 = local_1440;
              break;
            case 5.60519e-45:
              local_c = *(float *)(&DAT_00c6b610 + iVar2);
              local_18 = *(float *)(&DAT_00c6b60c + iVar2);
              if ((DAT_00c73fdc == local_18) && (DAT_00c73fe0 == local_c))
              goto switchD_0069820f_caseD_6;
              DAT_00c73fdc = local_18;
              DAT_00c73fe0 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_18);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_26c,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_fc4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_8 = (float)FUN_006018db(0,local_fc4,0xbf,local_26c);
                uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_18);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1d70,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                ((int)local_8 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1d70);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_fc4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_26c);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2a4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b64,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_b64,0xc0,local_2a4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1558,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1558);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b64);
              pbVar5 = local_2a4;
              break;
            case 7.00649e-45:
              local_c = *(float *)(&DAT_00c6b614 + iVar2);
              if ((DAT_00c73fe4 == local_c) ||
                 (DAT_00c73fe4 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xab,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2dc,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_13b4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_13b4,0xd7,local_2dc);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xab,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_19b8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_19b8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_13b4);
              pbVar5 = local_2dc;
              break;
            case 8.40779e-45:
            case 1.13505e-43:
            case 1.14906e-43:
            case 1.16308e-43:
            case 1.17709e-43:
              goto switchD_0069820f_caseD_6;
            case 9.80909e-45:
              bVar1 = (&DAT_00c6b608)[iVar2];
              if (DAT_00c73fd8 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c73fd8 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_234,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b2c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_b2c,0xa5,local_234);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1520,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1520);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b2c);
              pbVar5 = local_234;
              break;
            case 1.12104e-44:
              bVar1 = (&DAT_00c6b5fc)[iVar2];
              if (DAT_00c73fcc == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c73fcc = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_18c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f8c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_f8c,0x60,local_18c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1bb0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1bb0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f8c);
              pbVar5 = local_18c;
              break;
            case 1.26117e-44:
              local_c = *(float *)(&DAT_00c6b604 + iVar2);
              if ((DAT_00c73fd4 == local_c) ||
                 (DAT_00c73fd4 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1fc,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11f4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_11f4,0x8e,local_1fc);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1980,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1980);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11f4);
              pbVar5 = local_1fc;
              break;
            case 1.4013e-44:
              local_c = *(float *)(&DAT_00c6b600 + iVar2);
              if ((DAT_00c73fd0 == local_c) ||
                 (DAT_00c73fd0 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_af4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_af4,0x77,local_1c4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_14e8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_14e8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_af4);
              pbVar5 = local_1c4;
              break;
            case 1.54143e-44:
              local_c = *(float *)(&DAT_00c6b628 + iVar2);
              if ((DAT_00c73ff8 == local_c) ||
                 (DAT_00c73ff8 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_384,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_bd4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_bd4,0x154,local_384);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_15c8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_15c8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_bd4);
              pbVar5 = local_384;
              break;
            case 1.68156e-44:
              bVar1 = (&DAT_00c6b620)[iVar2];
              if (DAT_00c73ff0 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c73ff0 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_314,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b9c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_b9c,0x125,local_314);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1590,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1590);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b9c);
              pbVar5 = local_314;
              break;
            case 1.82169e-44:
              local_c = *(float *)(&DAT_00c6b624 + iVar2);
              if ((DAT_00c73ff4 == local_c) ||
                 (DAT_00c73ff4 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x2f,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_34c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ffc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_ffc,0x13d,local_34c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x2f,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1be8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1be8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ffc);
              pbVar5 = local_34c;
              break;
            case 1.96182e-44:
              iVar2 = *(int *)(&DAT_00c6b61c + iVar2);
              if (DAT_00c73fec != iVar2) {
                DAT_00c73fec = iVar2;
                (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x17,iVar2);
                fVar13 = _DAT_00c745b4;
              }
              goto switchD_0069820f_caseD_6;
            case 2.10195e-44:
              bVar1 = (&DAT_00c6b62c)[iVar2];
              if (DAT_00c73ffc == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c73ffc = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x34,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3bc,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_122c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_122c,0x16b,local_3bc);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x34,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_19f0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_19f0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_122c);
              pbVar5 = local_3bc;
              break;
            case 2.24208e-44:
              local_c = *(float *)(&DAT_00c6b630 + iVar2);
              if ((DAT_00c74000 == local_c) ||
                 (DAT_00c74000 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x37,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3f4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c0c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_c0c,0x182,local_3f4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x37,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1600,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1600);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c0c);
              pbVar5 = local_3f4;
              break;
            case 2.38221e-44:
              local_c = *(float *)(&DAT_00c6b634 + iVar2);
              if ((DAT_00c74004 == local_c) ||
                 (DAT_00c74004 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x38,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_42c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1034,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1034,0x199,local_42c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x38,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1d00,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1d00);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1034);
              pbVar5 = local_42c;
              break;
            case 2.52234e-44:
              local_c = *(float *)(&DAT_00c6b638 + iVar2);
              if ((DAT_00c74008 == local_c) ||
                 (DAT_00c74008 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x39,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_464,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_c44,0x1b0,local_464);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x39,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1638,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1638);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c44);
              pbVar5 = local_464;
              break;
            case 2.66247e-44:
              local_8 = (float)(iVar2 + 0xc6b53c);
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a84,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_a84,0x2d,local_e4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_14b0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_14b0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a84);
              pbVar5 = local_e4;
              break;
            case 2.8026e-44:
              local_8 = (float)(iVar2 + 0xc6b57c);
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,2,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_130c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_130c,0x3d,local_11c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,2,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1948,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1948);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_130c);
              pbVar5 = local_11c;
              break;
            case 2.94273e-44:
              local_8 = (float)(iVar2 + 0xc6b5bc);
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_154,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_abc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_abc,0x4c,local_154);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_145c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_145c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_abc);
              pbVar5 = local_154;
              break;
            case 3.08286e-44:
              local_8 = *(float *)(&DAT_00c6bbd8 + iVar2);
              if ((DAT_00c745a8 == local_8) ||
                 (DAT_00c745a8 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_12f0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_12b8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_12b8,0x544,local_12f0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1d8c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1d8c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_12b8);
              pbVar5 = local_12f0;
              break;
            case 3.22299e-44:
              local_8 = *(float *)(&DAT_00c6bbd4 + iVar2);
              if ((DAT_00c745a4 == local_8) ||
                 (DAT_00c745a4 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,8,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1360,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1328,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_1328,0x55b,local_1360);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,8,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1dc4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1dc4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1328);
              pbVar5 = local_1360;
              break;
            case 3.36312e-44:
              bVar1 = (&DAT_00c6b63c)[iVar2];
              if (DAT_00c7400c == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7400c = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_81c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_137c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_137c,0x1c7,local_81c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1b08,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1b08);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_137c);
              pbVar5 = local_81c;
              break;
            case 3.50325e-44:
              bVar1 = (&DAT_00c6b63d)[iVar2];
              if (DAT_00c7400d == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7400d = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_854,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_e3c,0x1de,local_854);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1830,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1830);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e3c);
              pbVar5 = local_854;
              break;
            case 3.64338e-44:
              local_8 = (float)(iVar2 + 0xc6b648);
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xa8))(DAT_00c6b264,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_88c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_114c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_114c,0x24e,local_88c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xa8))(DAT_00c6b264,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c90,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c90);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_114c);
              pbVar5 = local_88c;
              break;
            case 3.92364e-44:
              local_c = *(float *)(&DAT_00c6b690 + iVar2);
              iVar2 = *(int *)(&DAT_00c6b68c + iVar2);
              if ((DAT_00c7405c == iVar2) && (DAT_00c74060 == local_c))
              goto switchD_0069820f_caseD_6;
              local_8 = (float)(iVar2 + 0x91);
              DAT_00c7405c = iVar2;
              DAT_00c74060 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,local_8,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_8c4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e74,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_18 = (float)FUN_006018db(0,local_e74,0x265,local_8c4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,local_8,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1868,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_18 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1868);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e74);
              pbVar5 = local_8c4;
              break;
            case 4.06377e-44:
              iVar2 = *(int *)(&DAT_00c6b644 + iVar2);
              if (DAT_00c74014 == iVar2) goto switchD_0069820f_caseD_6;
              local_c = (float)((iVar2 != 0) + 1);
              DAT_00c74014 = iVar2;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,9,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_9a4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ee4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_ee4,0x23a,local_9a4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,9,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_18d8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_18d8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ee4);
              pbVar5 = local_9a4;
              break;
            case 4.34403e-44:
              bVar1 = (&DAT_00c6b63e)[iVar2];
              if (DAT_00c7400e == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7400e = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8f,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_8fc,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_12d4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_12d4,0x1f5,local_8fc);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8f,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1b40,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1b40);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_12d4);
              pbVar5 = local_8fc;
              break;
            case 4.48416e-44:
              bVar1 = (&DAT_00c6b63f)[iVar2];
              if (DAT_00c7400f == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7400f = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8e,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_934,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_eac,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_eac,0x20c,local_934);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8e,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_18a0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_18a0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_eac);
              pbVar5 = local_934;
              break;
            case 4.62428e-44:
              local_c = *(float *)(&DAT_00c6b640 + iVar2);
              if ((DAT_00c74010 == local_c) ||
                 (DAT_00c74010 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8b,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_96c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1184,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1184,0x223,local_96c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8b,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1da8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1da8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1184);
              pbVar5 = local_96c;
              break;
            case 4.90454e-44:
              local_8 = *(float *)(&DAT_00c6bbdc + iVar2);
              if ((DAT_00c745ac == local_8) ||
                 (DAT_00c745ac = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa8,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_13d0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1398,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_1398,0x575,local_13d0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa8,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1dfc,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1dfc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1398);
              pbVar5 = local_13d0;
              break;
            case 5.04467e-44:
              if (DAT_00c745b0 != (&DAT_00c6bbe0)[iVar2]) {
                DAT_00c745b0 = (&DAT_00c6bbe0)[iVar2];
              }
              goto switchD_0069820f_caseD_6;
            case 5.1848e-44:
              FUN_00695ec2();
              fVar13 = _DAT_00c745b4;
              goto switchD_0069820f_caseD_6;
            case 5.32493e-44:
              local_1c = (&DAT_00c6b988)[iVar2];
              local_c = *(float *)(&DAT_00c6b984 + iVar2);
              if ((DAT_00c74354 == local_c) && (DAT_00c74358 == local_1c))
              goto switchD_0069820f_caseD_6;
              DAT_00c74354 = local_c;
              DAT_00c74358 = local_1c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,0);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_9dc,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_13ec,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_8 = (float)FUN_006018db(0,local_13ec,0x2d2,local_9dc);
                uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,0);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1b78,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                ((int)local_8 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1b78);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_13ec);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_9dc);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,local_c);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a14,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_f1c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_8 = (float)FUN_006018db(0,local_f1c,0x2d3,local_a14);
                uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,local_c);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1910,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                ((int)local_8 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1910);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_f1c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a14);
              }
              local_8 = (float)(uint)local_1c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x30,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a4c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11bc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_11bc,0x2d4,local_a4c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x30,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1cc8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1cc8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11bc);
              pbVar5 = local_a4c;
              break;
            case 5.46506e-44:
              local_c = *(float *)(&DAT_00c6b980 + iVar2);
              if (DAT_00c74350 == local_c) goto switchD_0069820f_caseD_6;
              DAT_00c74350 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,0);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_90,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_8 = (float)FUN_006018db(0,local_58,0x2ed,local_90);
                uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,0);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1478,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                ((int)local_8 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1478);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_58);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_90);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_100,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_c8,0x2ef,local_100);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1494,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1494);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c8);
              pbVar5 = local_100;
              break;
            case 5.60519e-44:
              FUN_00697e24(*(undefined4 *)(&DAT_00c6b98c + iVar2));
              fVar13 = _DAT_00c745b4;
              goto switchD_0069820f_caseD_6;
            case 5.74532e-44:
              FUN_00697f06(*(undefined4 *)(&DAT_00c6b990 + iVar2));
              fVar13 = _DAT_00c745b4;
              goto switchD_0069820f_caseD_6;
            case 5.88545e-44:
              local_c = *(float *)(&DAT_00c6b994 + iVar2);
              if (_DAT_00c74364 == local_c) goto LAB_0069d064;
              _DAT_00c74364 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x26,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_170,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_138,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_138,0x307,local_170);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x26,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_14cc,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_14cc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_138);
              pbVar5 = local_170;
              break;
            case 6.02558e-44:
              local_c = *(float *)(&DAT_00c6b998 + iVar2);
              if ((DAT_00c74368 == local_c) ||
                 (DAT_00c74368 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x22,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1e0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1a8,0x323,local_1e0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x22,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1504,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1504);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a8);
              pbVar5 = local_1e0;
              break;
            case 6.16571e-44:
              bVar1 = (&DAT_00c6b99c)[iVar2];
              if (DAT_00c7436c == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7436c = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9c,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_250,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_218,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_218,0x33a,local_250);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9c,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_153c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_153c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_218);
              pbVar5 = local_250;
              break;
            case 6.30584e-44:
              bVar1 = (&DAT_00c6b99d)[iVar2];
              if (DAT_00c7436d == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7436d = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9d,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_288,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_288,0x351,local_2c0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9d,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1574,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1574);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_288);
              pbVar5 = local_2c0;
              break;
            case 6.44597e-44:
              local_c = *(float *)(&DAT_00c6b9a0 + iVar2);
              if (_DAT_00c74370 == local_c) goto LAB_0069d064;
              _DAT_00c74370 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9a,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_330,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2f8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_2f8,0x368,local_330);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9a,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_15ac,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_15ac);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2f8);
              pbVar5 = local_330;
              break;
            case 6.5861e-44:
              local_c = *(float *)(&DAT_00c6b9a4 + iVar2);
              if (_DAT_00c74374 == local_c) goto LAB_0069d064;
              _DAT_00c74374 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9b,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3a0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_368,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_368,0x37f,local_3a0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9b,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_15e4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_15e4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_368);
              pbVar5 = local_3a0;
              break;
            case 6.72623e-44:
              local_c = *(float *)(&DAT_00c6b9a8 + iVar2);
              if (_DAT_00c74378 == local_c) goto LAB_0069d064;
              _DAT_00c74378 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa6,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_410,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3d8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_3d8,0x396,local_410);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa6,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_161c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_161c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3d8);
              pbVar5 = local_410;
              break;
            case 6.86636e-44:
              local_c = *(float *)(&DAT_00c6b9ac + iVar2);
              if (_DAT_00c7437c == local_c) goto LAB_0069d064;
              _DAT_00c7437c = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9e,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_480,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_448,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_448,0x3ad,local_480);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9e,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1654,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1654);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_448);
              pbVar5 = local_480;
              break;
            case 7.00649e-44:
              local_c = *(float *)(&DAT_00c6b9b0 + iVar2);
              if (_DAT_00c74380 == local_c) goto LAB_0069d064;
              _DAT_00c74380 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9f,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4f0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4b8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_4b8,0x3c4,local_4f0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9f,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_168c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_168c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4b8);
              pbVar5 = local_4f0;
              break;
            case 7.14662e-44:
              local_c = *(float *)(&DAT_00c6b9b4 + iVar2);
              if (_DAT_00c74384 == local_c) goto LAB_0069d064;
              _DAT_00c74384 = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa0,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_560,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_528,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_528,0x3db,local_560);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xa0,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_16c4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_16c4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_528);
              pbVar5 = local_560;
              break;
            case 7.28675e-44:
              memset(local_1f9c,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,0,local_1f9c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_49c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1344,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1344,0x2a2,local_49c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,0,local_1f9c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a28,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1344);
              pbVar5 = local_49c;
              break;
            case 7.42688e-44:
              memset(local_1f34,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,1,local_1f34);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4d4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c7c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_c7c,0x2a2,local_4d4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,1,local_1f34);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1670,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1670);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c7c);
              pbVar5 = local_4d4;
              break;
            case 7.56701e-44:
              memset(local_20d4,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,2,local_20d4);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_50c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_106c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_106c,0x2a2,local_50c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,2,local_20d4);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c20,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c20);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_106c);
              pbVar5 = local_50c;
              break;
            case 7.70714e-44:
              memset(local_2004,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,3,local_2004);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_544,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cb4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_cb4,0x2a2,local_544);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,3,local_2004);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_16a8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_16a8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cb4);
              pbVar5 = local_544;
              break;
            case 7.84727e-44:
              memset(local_1ecc,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,4,local_1ecc);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_57c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1264,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1264,0x2a2,local_57c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,4,local_1ecc);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a60,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a60);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1264);
              pbVar5 = local_57c;
              break;
            case 7.9874e-44:
              memset(local_1e64,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,5,local_1e64);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5b4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cec,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_cec,0x2a2,local_5b4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,5,local_1e64);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_16e0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_16e0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cec);
              pbVar5 = local_5b4;
              break;
            case 8.12753e-44:
              memset(local_206c,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,6,local_206c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5ec,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10a4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_10a4,0x2a2,local_5ec);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,6,local_206c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1de0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1de0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10a4);
              pbVar5 = local_5ec;
              break;
            case 8.26766e-44:
              memset(local_213c,0,0x68);
              thunk_FUN_0049ac17();
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,7,local_213c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_624,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d24,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_d24,0x2a2,local_624);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb0))(DAT_00c6b264,7,local_213c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1718,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1718);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d24);
              pbVar5 = local_624;
              break;
            case 8.40779e-44:
              bVar1 = (&DAT_00c6b974)[iVar2];
              if (DAT_00c74344 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74344 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,0,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_65c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1424,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_1424,0x2b8,local_65c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,0,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a98,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a98);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1424);
              pbVar5 = local_65c;
              break;
            case 8.54792e-44:
              bVar1 = (&DAT_00c6b975)[iVar2];
              if (DAT_00c74345 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74345 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,1,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_694,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d5c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_d5c,0x2b8,local_694);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,1,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1750,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1750);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d5c);
              pbVar5 = local_694;
              break;
            case 8.68805e-44:
              bVar1 = (&DAT_00c6b976)[iVar2];
              if (DAT_00c74346 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74346 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,2,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_6cc,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10dc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_10dc,0x2b8,local_6cc);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,2,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c58,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c58);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10dc);
              pbVar5 = local_6cc;
              break;
            case 8.82818e-44:
              bVar1 = (&DAT_00c6b977)[iVar2];
              if (DAT_00c74347 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74347 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,3,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_704,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d94,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_d94,0x2b8,local_704);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,3,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1788,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1788);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d94);
              pbVar5 = local_704;
              break;
            case 8.96831e-44:
              bVar1 = (&DAT_00c6b978)[iVar2];
              if (DAT_00c74348 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74348 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,4,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_73c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_129c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_129c,0x2b8,local_73c);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,4,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1ad0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1ad0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_129c);
              pbVar5 = local_73c;
              break;
            case 9.10844e-44:
              bVar1 = (&DAT_00c6b979)[iVar2];
              if (DAT_00c74349 == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c74349 = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,5,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_774,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_dcc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_dcc,0x2b8,local_774);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,5,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_17c0,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_17c0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_dcc);
              pbVar5 = local_774;
              break;
            case 9.24857e-44:
              bVar1 = (&DAT_00c6b97a)[iVar2];
              if (DAT_00c7434a == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7434a = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,6,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7ac,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1114,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_1114,0x2b8,local_7ac);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,6,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1d38,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1d38);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1114);
              pbVar5 = local_7ac;
              break;
            case 9.3887e-44:
              bVar1 = (&DAT_00c6b97b)[iVar2];
              if (DAT_00c7434b == bVar1) goto switchD_0069820f_caseD_6;
              local_8 = (float)(uint)bVar1;
              DAT_00c7434b = bVar1;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,7,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7e4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e04,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_c = (float)FUN_006018db(0,local_e04,0x2b8,local_7e4);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xb8))(DAT_00c6b264,7,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_17f8,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_17f8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e04);
              pbVar5 = local_7e4;
              break;
            case 9.52883e-44:
              local_c = *(float *)(&DAT_00c6b9b8 + iVar2);
              if ((DAT_00c74388 == local_c) ||
                 (DAT_00c74388 = local_c,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,local_c),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5d0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_598,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_598,0x3f2,local_5d0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_16fc,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_16fc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_598);
              pbVar5 = local_5d0;
              break;
            case 9.66896e-44:
              goto LAB_0069b2cd;
            case 9.80909e-44:
              goto LAB_0069b2cd;
            case 9.94922e-44:
              goto LAB_0069b2cd;
            case 1.00893e-43:
LAB_0069b2cd:
              FUN_00695f97();
              fVar13 = _DAT_00c745b4;
              goto switchD_0069820f_caseD_6;
            case 1.02295e-43:
            case 1.03696e-43:
            case 1.05097e-43:
            case 1.06499e-43:
              local_c = *(float *)(iVar2 + 0xc6b8d8 + (int)fVar9 * 4);
              local_14 = (undefined *)((int)fVar9 + -0x49);
              local_18 = *(float *)(iVar2 + 0xc6b9ec + (int)local_14 * 4);
              local_8 = *(float *)(iVar2 + 0xc6b9dc + (int)local_14 * 4);
              if ((((float)(&DAT_00c743ac)[(int)local_14] == local_8) &&
                  ((float)(&DAT_00c743bc)[(int)local_14] == local_18)) &&
                 ((float)(&DAT_00c743cc)[(int)local_14] == local_c)) goto switchD_0069820f_caseD_6;
              (&DAT_00c743ac)[(int)local_14] = local_8;
              (&DAT_00c743bc)[(int)local_14] = local_18;
              (&DAT_00c743cc)[(int)local_14] = local_c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,1,local_8);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_640,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_608,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_608,0x40f,local_640);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,1,local_8);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1734,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1734);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_608);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_640);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,2,local_18);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_6b0,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_678,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_678,0x410,local_6b0);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,2,local_18);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_176c,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_176c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_678);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_6b0);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,3,local_c);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_720,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_6e8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_6e8,0x411,local_720);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,3,local_c);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_17a4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_17a4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_6e8);
              pbVar5 = local_720;
              break;
            case 1.079e-43:
            case 1.09301e-43:
            case 1.10703e-43:
            case 1.12104e-43:
              local_18 = *(float *)(iVar2 + 0xc6b8f8 + (int)fVar9 * 4);
              local_14 = (undefined *)((int)fVar9 + -0x4d);
              local_c = *(float *)(iVar2 + 0xc6ba1c + (int)local_14 * 4);
              local_8 = *(float *)(iVar2 + 0xc6ba0c + (int)local_14 * 4);
              if ((((float)(&DAT_00c743dc)[(int)local_14] == local_8) &&
                  ((float)(&DAT_00c743ec)[(int)local_14] == local_c)) &&
                 ((float)(&DAT_00c743fc)[(int)local_14] == local_18)) goto switchD_0069820f_caseD_6;
              (&DAT_00c743dc)[(int)local_14] = local_8;
              (&DAT_00c743ec)[(int)local_14] = local_c;
              (&DAT_00c743fc)[(int)local_14] = local_18;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,4,local_8);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_790,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_758,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_758,0x42e,local_790);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,4,local_8);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_17dc,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_17dc);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_758);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_790);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,5,local_c);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_800,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_7c8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_7c8,0x42f,local_800);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,5,local_c);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1814,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1814);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_7c8);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_800);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,6,local_18);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_870,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_838,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_838,0x430,local_870);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,6,local_18);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_184c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_184c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_838);
              pbVar5 = local_870;
              break;
            case 1.1911e-43:
            case 1.20512e-43:
            case 1.21913e-43:
            case 1.23314e-43:
              puVar10 = (undefined *)((int)fVar9 + -0x55);
              local_18 = *(float *)(local_14 + ((int)fVar9 + 0x19a + (int)puVar10 * 2) * 4);
              local_c = *(float *)(local_14 + (int)puVar10 * 0xc + 0x7b8);
              local_8 = *(float *)(local_14 + (int)puVar10 * 0xc + 0x7b4);
              local_14 = puVar10;
              if ((((float)(&DAT_00c7443c)[(int)puVar10 * 3] == local_8) &&
                  ((float)(&DAT_00c74440)[(int)puVar10 * 3] == local_c)) &&
                 ((float)(&DAT_00c74444)[(int)puVar10 * 3] == local_18))
              goto switchD_0069820f_caseD_6;
              (&DAT_00c7443c)[(int)puVar10 * 3] = local_8;
              (&DAT_00c74440)[(int)puVar10 * 3] = local_c;
              (&DAT_00c74444)[(int)puVar10 * 3] = local_18;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,puVar10,0x11,local_8);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a30,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_9f8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_9f8,0x46c,local_a30);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x11,local_8);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_192c,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_192c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_9f8);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a30);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x10,local_c);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_aa0,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a68,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_a68,0x46d,local_aa0);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x10,local_c);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1964,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1964);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a68);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_aa0);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x12,local_18);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b10,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ad8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_ad8,0x46e,local_b10);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x12,local_18);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_199c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_199c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ad8);
              pbVar5 = local_b10;
              break;
            case 1.24716e-43:
              local_8 = *(float *)(&DAT_00c6babc + iVar2);
              if ((DAT_00c7448c == local_8) ||
                 (DAT_00c7448c = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xb,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f00,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ec8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_ec8,0x4b3,local_f00);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0xb,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1b94,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1b94);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ec8);
              pbVar5 = local_f00;
              break;
            case 1.26117e-43:
              local_8 = *(float *)(&DAT_00c6bac0 + iVar2);
              if ((DAT_00c74490 == local_8) ||
                 (DAT_00c74490 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f70,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f38,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_f38,0x4b3,local_f70);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1bcc,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1bcc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_f38);
              pbVar5 = local_f70;
              break;
            case 1.27518e-43:
              local_8 = *(float *)(&DAT_00c6bac4 + iVar2);
              if ((DAT_00c74494 == local_8) ||
                 (DAT_00c74494 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0xb,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_fe0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_fa8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_fa8,0x4b3,local_fe0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0xb,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c04,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c04);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_fa8);
              pbVar5 = local_fe0;
              break;
            case 1.28919e-43:
              local_8 = *(float *)(&DAT_00c6bac8 + iVar2);
              if ((DAT_00c74498 == local_8) ||
                 (DAT_00c74498 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0xb,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1050,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1018,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_1018,0x4b3,local_1050);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0xb,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c3c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1018);
              pbVar5 = local_1050;
              break;
            case 1.30321e-43:
              local_8 = *(float *)(&DAT_00c6baac + iVar2);
              if ((DAT_00c7447c == local_8) ||
                 (DAT_00c7447c = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x18,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d40,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d08,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_d08,0x49c,local_d40);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x18,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1ab4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1ab4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d08);
              pbVar5 = local_d40;
              break;
            case 1.31722e-43:
              local_8 = *(float *)(&DAT_00c6bab0 + iVar2);
              if ((DAT_00c74480 == local_8) ||
                 (DAT_00c74480 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_db0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d78,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_d78,0x49c,local_db0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1aec,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1aec);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d78);
              pbVar5 = local_db0;
              break;
            case 1.33123e-43:
              local_8 = *(float *)(&DAT_00c6bab4 + iVar2);
              if ((DAT_00c74484 == local_8) ||
                 (DAT_00c74484 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0x18,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e20,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_de8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_de8,0x49c,local_e20);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0x18,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1b24,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1b24);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_de8);
              pbVar5 = local_e20;
              break;
            case 1.34525e-43:
              local_8 = *(float *)(&DAT_00c6bab8 + iVar2);
              if ((DAT_00c74488 == local_8) ||
                 (DAT_00c74488 = local_8,
                 iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0x18,local_8),
                 fVar13 = _DAT_00c745b4, -1 < iVar2)) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e90,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_e58,0x49c,local_e90);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0x18,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1b5c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1b5c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e58);
              pbVar5 = local_e90;
              break;
            case 1.35926e-43:
            case 1.37327e-43:
            case 1.38729e-43:
            case 1.4013e-43:
              puVar10 = (undefined *)((int)fVar9 + -0x61);
              local_18 = *(float *)(local_14 + ((int)fVar9 + 0x182 + (int)puVar10 * 2) * 4);
              iVar2 = (int)puVar10 * 0xc;
              local_c = *(float *)(local_14 + iVar2 + 0x788);
              local_8 = *(float *)(local_14 + iVar2 + 0x784);
              local_14 = puVar10;
              if (((*(float *)(&DAT_00c7440c + iVar2) == local_8) &&
                  (*(float *)(&DAT_00c74410 + iVar2) == local_c)) &&
                 (*(float *)(&DAT_00c7440c + iVar2) == local_18)) goto switchD_0069820f_caseD_6;
              *(float *)(&DAT_00c74410 + iVar2) = local_c;
              *(float *)(&DAT_00c74414 + iVar2) = local_18;
              piVar6 = DAT_00c6b264;
              *(float *)(&DAT_00c7440c + iVar2) = local_8;
              iVar2 = (**(code **)(*piVar6 + 0xfc))(piVar6,puVar10,0xd,local_8);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_8e0,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_8a8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_8a8,0x44d,local_8e0);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0xd,local_8);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_1884,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1884);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_8a8);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_8e0);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0xe,local_c);
              if (iVar2 < 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_950,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_918,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                local_10 = FUN_006018db(0,local_918,0x44e,local_950);
                uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0xe,local_c);
                uVar4 = FUN_004b299a(uVar4);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_18bc,uVar4);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x40),pbVar5);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_18bc);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_918);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_950);
              }
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x19,local_18);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_9c0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_988,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_988,0x44f,local_9c0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,local_14,0x19,local_18);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_18f4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_18f4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_988);
              pbVar5 = local_9c0;
              break;
            case 1.41531e-43:
              local_10 = iVar2 + 0xc6bacc;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x10,local_10);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10c0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1088,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1088,0x4c7,local_10c0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x10,local_10);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1c74,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c74);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1088);
              pbVar5 = local_10c0;
              break;
            case 1.42932e-43:
              local_10 = iVar2 + 0xc6bb0c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x11,local_10);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1130,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10f8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_10f8,0x4c7,local_1130);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x11,local_10);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1cac,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1cac);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_10f8);
              pbVar5 = local_1130;
              break;
            case 1.44334e-43:
              local_10 = iVar2 + 0xc6bb4c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x12,local_10);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11a0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1168,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_1168,0x4c7,local_11a0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x12,local_10);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1ce4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1ce4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1168);
              pbVar5 = local_11a0;
              break;
            case 1.45735e-43:
              local_10 = iVar2 + 0xc6bb8c;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x13,local_10);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1210,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11d8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_8 = (float)FUN_006018db(0,local_11d8,0x4c7,local_1210);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x13,local_10);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1d1c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_8 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1d1c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_11d8);
              pbVar5 = local_1210;
              break;
            case 1.52742e-43:
              local_8 = *(float *)(&DAT_00c6ba9c + iVar2);
              if (_DAT_00c7446c == local_8) goto LAB_0069d064;
              _DAT_00c7446c = local_8;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x13,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b80,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b48,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_b48,0x485,local_b80);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x13,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_19d4,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_19d4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b48);
              pbVar5 = local_b80;
              break;
            case 1.54143e-43:
              local_8 = *(float *)(&DAT_00c6baa0 + iVar2);
              if (_DAT_00c74470 == local_8) goto LAB_0069d064;
              _DAT_00c74470 = local_8;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x13,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_bf0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_bb8,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_bb8,0x485,local_bf0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x13,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a0c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a0c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_bb8);
              pbVar5 = local_bf0;
              break;
            case 1.55544e-43:
              local_8 = *(float *)(&DAT_00c6baa4 + iVar2);
              if (_DAT_00c74474 == local_8) goto LAB_0069d064;
              _DAT_00c74474 = local_8;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0x13,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c60,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_c28,0x485,local_c60);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,0x13,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a44,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a44);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c28);
              pbVar5 = local_c60;
              break;
            case 1.56945e-43:
              local_8 = *(float *)(&DAT_00c6baa8 + iVar2);
              if (_DAT_00c74478 == local_8) goto LAB_0069d064;
              _DAT_00c74478 = local_8;
              iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0x13,local_8);
              fVar13 = _DAT_00c745b4;
              if (-1 < iVar2) goto switchD_0069820f_caseD_6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cd0,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c98,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_10 = FUN_006018db(0,local_c98,0x485,local_cd0);
              uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,3,0x13,local_8);
              uVar4 = FUN_004b299a(uVar4);
              pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_1a7c,uVar4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              (local_10 + 0x40),pbVar5);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1a7c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_c98);
              pbVar5 = local_cd0;
              break;
            case 1.76564e-43:
              fVar13 = *(float *)(&DAT_00c6bbe4 + iVar2);
              if (_DAT_00c745b4 == *(float *)(&DAT_00c6bbe4 + iVar2)) {
LAB_0069d064:
                fVar13 = _DAT_00c745b4;
              }
              goto switchD_0069820f_caseD_6;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
            fVar13 = _DAT_00c745b4;
          }
switchD_0069820f_caseD_6:
          _DAT_00c745b4 = fVar13;
          local_20 = local_20 + 1;
        } while (local_20 < DAT_00c6afcc);
      }
      if (DAT_00c6b26c != '\0') {
        FUN_006960e6();
      }
      memset(&DAT_00c6b1d0,0,0x80);
      DAT_00c6afcc = 0;
    }
    else if (DAT_00c6b26c != '\0') {
      FUN_006960e6();
    }
  }
  return;
code_r0x0069813a:
  if (local_c == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_f54,"Engine\\Rend\\States.cpp");
    iVar2 = FUN_006018db(4,local_f54,0x31c,local_ac);
    pcVar14 = ") on stack";
    pcVar11 = " (";
    fVar13 = local_18;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Couldn\'t find state ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0069ea0b();
    pbVar3 = std::operator<<(pbVar3,pcVar11);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar3,(uint)fVar13);
    std::operator<<(pbVar3,pcVar14);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    fVar9 = local_18;
  }
  local_c = (float)((int)local_c + -1);
  fVar13 = _DAT_00c745b4;
  if ((int)local_c < 0) goto switchD_0069820f_caseD_6;
  goto LAB_00698125;
}


