/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initServerSettings
 * Entry: 005d85a0
 * Naming: semantic
 */


/* dice::bf::Setup::initServerSettings(dice::bf::ServerSettings&) */

void dice::bf::Setup::initServerSettings(ServerSettings *param_1)

{
  longlong lVar1;
  string *in_r5;
  ulonglong uVar2;
  string *psVar3;
  
  lVar1 = (longlong)(int)param_1;
  in_r5[0xc] = (string)0x0;
  *(undefined4 *)(in_r5 + 0x10) = 2;
  *(undefined4 *)(in_r5 + 0x14) = 0;
  *(undefined4 *)(in_r5 + 0x18) = 0x20;
  *(undefined4 *)(in_r5 + 0x1c) = 0;
  *(undefined4 *)(in_r5 + 0x20) = 5;
  *(undefined4 *)(in_r5 + 0x24) = 0x14;
  *(undefined4 *)(in_r5 + 0x28) = 3;
  *(undefined4 *)(in_r5 + 0x2c) = 0x14;
  *(undefined4 *)(in_r5 + 0x30) = 10;
  *(undefined4 *)(in_r5 + 0x34) = 100;
  *(undefined4 *)(in_r5 + 0x38) = 100;
  *(undefined4 *)(in_r5 + 0x3c) = 100;
  in_r5[0x40] = (string)0x1;
  *(undefined4 *)(in_r5 + 0x44) = 1;
  *(undefined4 *)(in_r5 + 0x48) = 1;
  *(undefined4 *)(in_r5 + 0x4c) = 0x4b;
  *(undefined4 *)(in_r5 + 0x50) = 0x14;
  *(undefined4 *)(in_r5 + 0x7c) = 0;
  *(undefined4 *)(in_r5 + 0x80) = 5;
  in_r5[0x84] = (string)0x1;
  in_r5[0x85] = (string)0x0;
  in_r5[0x86] = (string)0x1;
  in_r5[0x70] = (string)0x0;
  *(undefined4 *)(in_r5 + 0x74) = 0x32;
  *(undefined4 *)(in_r5 + 0x78) = 300;
  *(float *)(in_r5 + 0x88) = 0.0;
  *(float *)(in_r5 + 0x8c) = 0.0;
  *(undefined4 *)(in_r5 + 0x90) = 100;
  *(undefined4 *)(in_r5 + 0x94) = 100;
  *(undefined4 *)(in_r5 + 0x110) = 0;
  std::string::assign(in_r5 + 0x114,"");
  *(undefined **)(in_r5 + 0x120) = &DAT_000038e7;
  *(undefined4 *)(in_r5 + 0x144) = 0;
  *(undefined4 *)(in_r5 + 0x140) = 0;
  *(undefined4 *)(in_r5 + 0x148) = 0;
  std::string::assign(in_r5 + 0x60,"");
  *(undefined4 *)(in_r5 + 0x6c) = 0;
  in_r5[0x124] = (string)0x1;
  in_r5[0x125] = (string)0x0;
  *(undefined4 *)(in_r5 + 0x128) = 1;
  in_r5[0x126] = (string)0x1;
  *(undefined4 *)(in_r5 + 300) = 0;
  in_r5[0x13c] = (string)0x0;
  in_r5[0x13d] = (string)0x0;
  in_r5[0x13e] = (string)0x0;
  *(undefined4 *)(in_r5 + 0x144) = 0;
  *(undefined4 *)(in_r5 + 0x140) = 0;
  *(undefined4 *)(in_r5 + 0x148) = 0;
  *(undefined4 *)(in_r5 + 0x14c) = 100;
  std::string::string((string *)param_1,in_r5);
  param_1[0xc] = *(ServerSettings *)(in_r5 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_r5 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(in_r5 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(in_r5 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(in_r5 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(in_r5 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(in_r5 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(in_r5 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(in_r5 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(in_r5 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(in_r5 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(in_r5 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(in_r5 + 0x3c);
  param_1[0x40] = *(ServerSettings *)(in_r5 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_r5 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_r5 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_r5 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(in_r5 + 0x50);
  std::string::string((string *)(param_1 + 0x54),in_r5 + 0x54);
  std::string::string((string *)(param_1 + 0x60),in_r5 + 0x60);
  uVar2 = lVar1 + 0x98;
  psVar3 = in_r5 + 0x98;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(in_r5 + 0x6c);
  param_1[0x70] = *(ServerSettings *)(in_r5 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(in_r5 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(in_r5 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(in_r5 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(in_r5 + 0x80);
  param_1[0x84] = *(ServerSettings *)(in_r5 + 0x84);
  param_1[0x85] = *(ServerSettings *)(in_r5 + 0x85);
  param_1[0x86] = *(ServerSettings *)(in_r5 + 0x86);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_r5 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(in_r5 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(in_r5 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(in_r5 + 0x94);
  do {
    std::string::string((string *)uVar2,psVar3);
    uVar2 = uVar2 + 0xc;
    psVar3 = psVar3 + 0xc;
  } while ((uVar2 & 0xffffffff) != (lVar1 + 0x110U & 0xffffffff));
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(in_r5 + 0x110);
  std::string::string((string *)(param_1 + 0x114),in_r5 + 0x114);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(in_r5 + 0x120);
  param_1[0x124] = *(ServerSettings *)(in_r5 + 0x124);
  param_1[0x125] = *(ServerSettings *)(in_r5 + 0x125);
  param_1[0x126] = *(ServerSettings *)(in_r5 + 0x126);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_r5 + 0x128);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(in_r5 + 300);
  __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_(lVar1 + 0x130,in_r5 + 0x130);
  param_1[0x13c] = *(ServerSettings *)(in_r5 + 0x13c);
  param_1[0x13d] = *(ServerSettings *)(in_r5 + 0x13d);
  param_1[0x13e] = *(ServerSettings *)(in_r5 + 0x13e);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(in_r5 + 0x140);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(in_r5 + 0x144);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(in_r5 + 0x148);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(in_r5 + 0x14c);
  return;
}


