/*
 * Program: BF1942_r.exe
 * Function: FUN_00844a2d
 * Entry: 00844a2d
 * Naming: address-based
 */


void FUN_00844a2d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  float10 fVar5;
  float fVar6;
  
  in_ECX[6] = param_2;
  in_ECX[10] = 0x3f800000;
  in_ECX[7] = param_3;
  in_ECX[0xe] = 0;
  in_ECX[8] = param_4;
  in_ECX[9] = param_5;
  in_ECX[0xb] = param_6;
  in_ECX[0xc] = param_12;
  in_ECX[0xf] = param_7;
  *in_ECX = &PTR_FUN_00ba91f0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 1;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[0xd] = 0x3c23d70a;
  in_ECX[0x13] = param_10;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x59) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0;
  *(undefined1 *)((int)in_ECX + 0x5b) = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  *(undefined1 *)((int)in_ECX + 0x5d) = 0;
  FUN_008389a4(0);
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x21] = param_9;
  thunk_FUN_0047fed0();
  thunk_FUN_0047fed0();
  in_ECX[0x29] = 0xffffffff;
  in_ECX[0x2a] = param_11;
  in_ECX[0x2b] = param_13;
  in_ECX[0x2c] = param_14;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  FUN_0083ea30();
  FUN_0084069f();
  in_ECX[0x37] = 0;
  FUN_0083cf50();
  FUN_0083cf50();
  FUN_0083ea6c();
  FUN_0083cf94();
  in_ECX[0x44] = 0;
  FUN_0083d0b2();
  *(undefined8 *)(in_ECX + 0x4c) = 0xc12e848000000000;
  FUN_00838b7a(0);
  in_ECX[0x55] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  FUN_0083d0f6();
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  FUN_00840715();
  iVar1 = thunk_FUN_00494e6c(0x7c);
  if (iVar1 != 0) {
    FUN_0083999a();
  }
  uVar2 = FUN_00835b00();
  in_ECX[0x5f] = uVar2;
  thunk_FUN_0047fed0();
  in_ECX[99] = 0;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0083b5b4();
  }
  in_ECX[0x65] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0083b5b4();
  }
  in_ECX[0x66] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0083b5b4();
  }
  in_ECX[0x67] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0083b5b4();
  }
  in_ECX[0x68] = uVar2;
  *(undefined1 *)(in_ECX + 0x6d) = 1;
  in_ECX[0x6e] = 0xbf800000;
  FUN_00838c62(0);
  in_ECX[0x73] = 0xfff0bdc0;
  in_ECX[0x74] = 0xfff0bdc0;
  in_ECX[0x75] = 0xffffffff;
  FUN_00840773();
  in_ECX[0x7c] = 0;
  *(undefined1 *)(in_ECX + 0x79) = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7a] = 0xffffffff;
  in_ECX[0x7b] = 0;
  in_ECX[0x7e] = 0x3f800000;
  in_ECX[0x7f] = 0x3f800000;
  FUN_004dea3a();
  in_ECX[0x83] = 0xffffffff;
  fVar6 = std::numeric_limits<float>::max();
  in_ECX[0x85] = -fVar6;
  puVar3 = (undefined4 *)thunk_FUN_00494e6c(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  in_ECX[0x86] = puVar3;
  fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  in_ECX[0x87] = (float)fVar5;
  thunk_FUN_0047fed0();
  in_ECX[0x8b] = 1;
  fVar6 = std::numeric_limits<float>::max();
  in_ECX[0x8c] = -fVar6;
  *(undefined1 *)(in_ECX + 0x8d) = 0;
  *(undefined1 *)((int)in_ECX + 0x235) = 0;
  *(undefined1 *)((int)in_ECX + 0x236) = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0xffffffff;
  fVar6 = std::numeric_limits<float>::max();
  in_ECX[0x92] = -fVar6;
  *(undefined1 *)(in_ECX + 0x93) = 0;
  in_ECX[0x9c] = 0xc2c80000;
  FUN_00838cac(0);
  in_ECX[100] = in_ECX[0x65];
  thunk_FUN_00494ed3((uint)DAT_00d35164 << 2);
  iVar1 = FUN_007f6940();
  iVar4 = 0;
  if (DAT_00d35164 != 0) {
    do {
      *(undefined4 *)(iVar1 + iVar4 * 4) = 0x3f800000;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)DAT_00d35164);
  }
  *(undefined1 *)(in_ECX + 0x10) = 0xff;
  in_ECX[0x11] = iVar1;
  thunk_FUN_00494ed3((uint)DAT_00d35164 << 2);
  uVar2 = FUN_007f6940();
  in_ECX[0x18] = uVar2;
  thunk_FUN_00494ed3((uint)DAT_00d35164 << 2);
  uVar2 = FUN_00835b76();
  in_ECX[0x1d] = uVar2;
  iVar4 = 0;
  if (DAT_00d35164 != 0) {
    do {
      *(undefined4 *)(in_ECX[0x1d] + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)DAT_00d35164);
  }
  puVar3 = (undefined4 *)in_ECX[0x13];
  *(undefined8 *)(puVar3 + 4) = 0;
  *puVar3 = 0xffffffff;
  if (in_ECX[0x21] != 0) {
    FUN_0087e3d4(in_ECX);
  }
  if (param_8 != 0) {
    FUN_0083dfe6(param_8);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x20] = 0;
  if ((in_ECX[0x21] != 0) && (param_8 != 0)) {
    FUN_00834093();
  }
  iVar4 = thunk_FUN_00494e6c(0xf0);
  if (iVar4 != 0) {
    thunk_FUN_00477a7f();
  }
  puVar3 = (undefined4 *)FUN_00835bec();
  in_ECX[1] = puVar3;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_004e731c(0,1);
  FUN_004e731c(1,1);
  FUN_004e731c(2,1);
  FUN_004e731c(3,1);
  FUN_004e731c(10,1);
  FUN_004e731c(4,1);
  FUN_004e731c(5,1);
  FUN_004e731c(8,1);
  FUN_004e731c(0x17,1);
  FUN_004e731c(0xe,1);
  FUN_004e731c(0xf,1);
  FUN_004e731c(0x10,1);
  FUN_004e731c(0x11,1);
  FUN_004e731c(0x12,1);
  FUN_004e731c(0x13,1);
  FUN_004e731c(0x14,1);
  FUN_004e731c(0x15,1);
  FUN_004e731c(0x16,1);
  FUN_004e731c(0x1d,1);
  FUN_004e731c(0x1c,1);
  FUN_004e731c(10,1);
  FUN_004e731c(0x18,1);
  in_ECX[0x2d] = param_1;
  iVar4 = thunk_FUN_00494e6c(0x1d4);
  if (iVar4 != 0) {
    FUN_005e925e();
  }
  uVar2 = FUN_00835c62();
  in_ECX[0x48] = uVar2;
  iVar4 = thunk_FUN_00494e6c(0x1d4);
  if (iVar4 != 0) {
    FUN_005e925e();
  }
  uVar2 = FUN_00835c62();
  in_ECX[0x49] = uVar2;
  in_ECX[0x37] = in_ECX[0x35];
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  iVar4 = thunk_FUN_00494e6c(0xc);
  if (iVar4 != 0) {
    FUN_008ad51d();
  }
  uVar2 = FUN_00835cd8();
  in_ECX[2] = uVar2;
  FUN_0083ea85(0x28);
  puVar3 = in_ECX + 0x94;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_00494f9e(iVar1);
  FUN_0083eb49(0x100);
  return;
}


