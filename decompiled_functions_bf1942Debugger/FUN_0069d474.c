/*
 * Program: BF1942_r.exe
 * Function: FUN_0069d474
 * Entry: 0069d474
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069d474(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_294 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_278 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_25c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_240 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_224 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_208 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_160 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [32];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_00695cfb();
  puVar2 = (undefined4 *)thunk_FUN_0041d2fd();
  iVar5 = 0x10;
  puVar7 = local_9c;
  for (iVar4 = iVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  thunk_FUN_0049d498();
  if (DAT_00c6b25c[0x13] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x13';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x13] = '\x01';
  }
  puVar2 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar7 = local_9c;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  thunk_FUN_0049d5d9();
  if (DAT_00c6b25c[0x14] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x14';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x14] = '\x01';
  }
  thunk_FUN_0049d9a2();
  if (DAT_00c6b25c[7] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\a';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[7] = '\x01';
  }
  thunk_FUN_0049d853();
  if (DAT_00c6b25c[8] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\b';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[8] = '\x01';
  }
  FUN_0063e7ca();
  if (DAT_00c6b25c[10] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\n';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[10] = '\x01';
  }
  FUN_0063e8d1();
  if (DAT_00c6b25c[9] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\t';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[9] = '\x01';
  }
  thunk_FUN_0049daf4();
  if (DAT_00c6b25c[4] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x04';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[4] = '\x01';
  }
  FUN_00696243();
  if (DAT_00c6b25c[5] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x05';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[5] = '\x01';
  }
  if (DAT_00c6b25c[6] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x06';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[6] = '\x01';
  }
  FUN_005ef50d();
  if (DAT_00c6b25c[0xc] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\f';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0xc] = '\x01';
  }
  FUN_0063e9db();
  if (DAT_00c6b25c[0xe] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x0e';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0xe] = '\x01';
  }
  FUN_00696352();
  if (DAT_00c6b25c[0xd] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\r';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0xd] = '\x01';
  }
  thunk_FUN_0049dd3a();
  if (DAT_00c6b25c[0xb] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\v';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0xb] = '\x01';
  }
  FUN_0069645c();
  if (DAT_00c6b25c[0xf] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x0f';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0xf] = '\x01';
  }
  FUN_0069656b();
  if (DAT_00c6b25c[0x10] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x10';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x10] = '\x01';
  }
  FUN_00696675();
  if (DAT_00c6b25c[0x11] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x11';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x11] = '\x01';
  }
  FUN_0069677f();
  if (DAT_00c6b25c[0x12] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x12';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x12] = '\x01';
  }
  thunk_FUN_0049de86();
  if (DAT_00c6b25c[0x18] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x18';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x18] = '\x01';
  }
  thunk_FUN_0049dfe1();
  if (DAT_00c6b25c[0x19] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x19';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x19] = '\x01';
  }
  FUN_00696889();
  FUN_0069699f();
  local_18 = 0x3e4ccccd;
  local_14 = 0x3e4ccccd;
  local_10 = 0x3e4ccccd;
  puVar2 = (undefined4 *)FUN_00632083(&local_18);
  thunk_FUN_0049e133(*puVar2);
  FUN_00696ab5();
  local_5c = 0x3f800000;
  local_1c = 0x41a00000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00696bc9();
  FUN_00696cc2();
  FUN_00696cc2();
  FUN_00696cc2();
  FUN_00696cc2();
  uVar6 = 0;
  do {
    thunk_FUN_004a1fa4();
    local_a8 = 0;
    local_a0 = 0;
    local_a4 = 0xbf800000;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    thunk_FUN_0049e289();
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  uVar6 = 0;
  do {
    thunk_FUN_0049e48e();
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  FUN_00697d07();
  if (DAT_00c6b25c[0x25] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '%';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x25] = '\x01';
  }
  FUN_00696df1();
  if (DAT_00c6b25c[0x27] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\'';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x27] = '\x01';
  }
  thunk_FUN_0049e675();
  FUN_0069d28e(0);
  if (DAT_00c6b25c[0x28] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '(';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x28] = '\x01';
  }
  FUN_0069d2e4(0);
  if (DAT_00c6b25c[0x29] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = ')';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x29] = '\x01';
  }
  FUN_00696fad(0x3f800000);
  if (DAT_00c6b25c[0x2a] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '*';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2a] = '\x01';
  }
  local_8 = 0xffffff;
  thunk_FUN_0049e995(0xffffff);
  if (DAT_00c6b25c[0x2b] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '+';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2b] = '\x01';
  }
  FUN_006970cc();
  if (DAT_00c6b25c[0x2c] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = ',';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2c] = '\x01';
  }
  FUN_006971e2();
  if (DAT_00c6b25c[0x2d] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '-';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2d] = '\x01';
  }
  FUN_006972f8(0x3f800000);
  if (DAT_00c6b25c[0x2e] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '.';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2e] = '\x01';
  }
  FUN_0069741c(0x3f800000);
  if (DAT_00c6b25c[0x2f] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '/';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x2f] = '\x01';
  }
  FUN_00697540(0x42800000);
  if (DAT_00c6b25c[0x30] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x30] = '\x01';
  }
  FUN_00697664(0x3f800000);
  if (DAT_00c6b25c[0x31] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '1';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x31] = '\x01';
  }
  FUN_00697788(0);
  if (DAT_00c6b25c[0x32] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '2';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x32] = '\x01';
  }
  FUN_006978ac(0);
  if (DAT_00c6b25c[0x33] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '3';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x33] = '\x01';
  }
  thunk_FUN_0042aa27();
  FUN_0069d33a(_DAT_00c745b8 * 60.0,0x3f400000,0x3dcccccd,0x44fa0000);
  thunk_FUN_0049d716();
  thunk_FUN_0049f8bd();
  if (DAT_00c6b25c[0x16] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x16';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x16] = '\x01';
  }
  thunk_FUN_0049fa09();
  if (DAT_00c6b25c[0x17] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x17';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x17] = '\x01';
  }
  local_8 = 0;
  do {
    uVar6 = local_8;
    if (local_8 == 0) {
      thunk_FUN_0049eae5(2,0);
      if (DAT_00c6b25c[0x49] == '\0') {
        pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
        pcVar1[0] = 'I';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
        DAT_00c6b25c[0x49] = '\x01';
      }
      thunk_FUN_0049eed2(2,0);
      if (DAT_00c6b25c[0x4d] == '\0') {
        pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
        pcVar1[0] = 'M';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
        DAT_00c6b25c[0x4d] = '\x01';
      }
    }
    else {
      thunk_FUN_0049eae5(2,0);
      if (0x7f < uVar6 + 0x49) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2e8,"state < NumStates");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_17c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar5 = FUN_006018db(3,local_17c,0x5dc,local_2e8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Setting invalid state ");
        FUN_0069ea0b();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_17c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2e8);
      }
      iVar5 = local_8 + 0x49;
      if (DAT_00c6b25c[iVar5] == '\0') {
        *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
        *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
        DAT_00c6b25c[iVar5] = '\x01';
      }
      thunk_FUN_0049eed2(2,0);
      if (0x7f < local_8 + 0x4d) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_208,"state < NumStates");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_294,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar5 = FUN_006018db(3,local_294,0x5dc,local_208);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Setting invalid state ");
        FUN_0069ea0b();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_294);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
      }
      iVar5 = local_8 + 0x4d;
      if (DAT_00c6b25c[iVar5] == '\0') {
        *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
        *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
        DAT_00c6b25c[iVar5] = '\x01';
      }
    }
    FUN_00697d53();
    *(undefined4 *)(&DAT_00c6afb8 + local_8 * 4) = 0;
    if (0x7f < local_8 + 0x45) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_240,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_128,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_128,0x5dc,local_240);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_240);
    }
    iVar5 = local_8 + 0x45;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    if (0x7f < local_8 + 0x51) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_278,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_160,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_160,0x5dc,local_278);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_160);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_278);
    }
    iVar5 = local_8 + 0x51;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    FUN_0063ecd2();
    if (0x7f < local_8 + 0x59) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1b4,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2b0,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_2b0,0x5dc,local_1b4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b4);
    }
    iVar5 = local_8 + 0x59;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    uVar3 = thunk_FUN_0049c81d();
    FUN_006979d0(2,uVar3);
    if (0x7f < local_8 + 0x55) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1ec,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_25c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_25c,0x5dc,local_1ec);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_25c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec);
    }
    iVar5 = local_8 + 0x55;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    thunk_FUN_0049f2c2(1,1);
    if (0x7f < local_8 + 0x61) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_224,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2cc,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_2cc,0x5dc,local_224);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2cc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_224);
    }
    iVar5 = local_8 + 0x61;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    FUN_0063eb4e();
    if (0x7f < local_8 + 0x5d) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_198,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_d4,0x5dc,local_198);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_198);
    }
    iVar5 = local_8 + 0x5d;
    if (DAT_00c6b25c[iVar5] == '\0') {
      *(int *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = iVar5;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[iVar5] = '\x01';
    }
    thunk_FUN_0049f6be(0);
    local_c = local_8 + 0x6d;
    if (0x7f < local_c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f0,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1d0,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_1d0,0x5dc,local_f0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
    }
    if (DAT_00c6b25c[local_c] == '\0') {
      *(uint *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = local_c;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[local_c] = '\x01';
    }
    puVar2 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar7 = local_9c;
    for (iVar5 = 0x10; uVar6 = local_8, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0063ee56();
    uVar6 = uVar6 + 0x65;
    if (0x7f < uVar6) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_144,"state < NumStates");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_10c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar5 = FUN_006018db(3,local_10c,0x5dc,local_144);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Setting invalid state ");
      FUN_0069ea0b();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_144);
    }
    if (DAT_00c6b25c[uVar6] == '\0') {
      *(uint *)(DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80) = uVar6;
      *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
      DAT_00c6b25c[uVar6] = '\x01';
    }
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  FUN_0063ea41(0);
  if (DAT_00c6b25c[0x44] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = 'D';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x44] = '\x01';
  }
  FUN_005ef906();
  if (*DAT_00c6b25c == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *DAT_00c6b25c = '\x01';
  }
  FUN_0069613e();
  if (DAT_00c6b25c[1] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\x01';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[1] = '\x01';
  }
  thunk_FUN_0049fb55();
  if (DAT_00c6b25c[0x23] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '#';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x23] = '\x01';
  }
  if (DAT_00c6b25c[0x24] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '$';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x24] = '\x01';
  }
  if (DAT_00c6b25c[0x7e] == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '~';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    DAT_00c6b25c[0x7e] = '\x01';
  }
  return;
}


