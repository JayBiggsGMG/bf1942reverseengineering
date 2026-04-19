// Function: FUN_006a9880
// Address: 006a9880


undefined4 * __fastcall FUN_006a9880(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0091d91c;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x57) = 0;
  DAT_00a5f1a8 = param_1;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ea4b0();
  }
  param_1[4] = uVar2;
  iVar1 = FUN_0045baf0(0x88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ea160(param_1[4]);
  }
  param_1[5] = uVar2;
  iVar1 = FUN_0045baf0(0x70);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e9110(param_1[4]);
  }
  param_1[6] = uVar2;
  iVar1 = FUN_0045baf0(0x88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e9d30();
  }
  param_1[7] = uVar2;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e9a00();
  }
  param_1[8] = uVar2;
  iVar1 = FUN_0045baf0(0x160);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d49d0();
  }
  param_1[9] = uVar2;
  iVar1 = FUN_0045baf0(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e95e0(param_1[5],param_1[7],param_1[8]);
  }
  param_1[2] = uVar2;
  iVar1 = FUN_0045baf0(0x1f0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d6c90(param_1[6],param_1[7],param_1[8]);
  }
  param_1[3] = uVar2;
  iVar1 = FUN_0045baf0(0x2b8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d25d0();
  }
  param_1[0xb] = uVar2;
  iVar1 = FUN_0045baf0(0x368);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006cf7e0();
  }
  param_1[10] = uVar2;
  iVar1 = FUN_0045baf0(0x288);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ccc20();
  }
  param_1[0xc] = uVar2;
  iVar1 = FUN_0045baf0(0x36c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d82d0();
  }
  param_1[0xd] = uVar2;
  iVar1 = FUN_0045baf0(0x70);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006aa1a0();
  }
  param_1[0xe] = uVar2;
  iVar1 = FUN_0045baf0(0x4fc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006df400();
  }
  param_1[0xf] = uVar2;
  iVar1 = FUN_0045baf0(0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ddf50();
  }
  param_1[0x10] = uVar2;
  iVar1 = FUN_0045baf0(0x80);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e3600();
  }
  param_1[0x11] = uVar2;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e4100();
  }
  param_1[0x12] = uVar2;
  iVar1 = FUN_0045baf0(0x90);
  if (iVar1 != 0) {
    uVar2 = FUN_006b2b30();
    param_1[0x13] = uVar2;
    return param_1;
  }
  param_1[0x13] = 0;
  return param_1;
}


