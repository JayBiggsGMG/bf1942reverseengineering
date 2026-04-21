// Function: FUN_0069b5c0
// Address: 0069b5c0


undefined4 * __fastcall FUN_0069b5c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0091c864;
  param_1[1] = 0;
  DAT_00a5c630 = param_1;
  iVar1 = FUN_0045baf0(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e5250();
  }
  param_1[2] = uVar2;
  iVar1 = FUN_0045baf0(100);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d52a0();
  }
  param_1[3] = uVar2;
  iVar1 = FUN_0045baf0(0x5c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006b2f90();
  }
  param_1[4] = uVar2;
  iVar1 = FUN_0045baf0(0xe8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006b0240();
  }
  param_1[5] = uVar2;
  iVar1 = FUN_0045baf0(0x2954);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006cc0d0();
  }
  param_1[6] = uVar2;
  iVar1 = FUN_0045baf0(0xe0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006bf290();
  }
  param_1[7] = uVar2;
  iVar1 = FUN_0045baf0(0xd0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a3190();
  }
  param_1[8] = uVar2;
  iVar1 = FUN_0045baf0(0x32c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a2600(param_1[8]);
  }
  param_1[9] = uVar2;
  iVar1 = FUN_0045baf0(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a4190(param_1[8]);
  }
  param_1[10] = uVar2;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ddb40();
  }
  param_1[0xb] = uVar2;
  iVar1 = FUN_0045baf0(0x54);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006e8280();
  }
  param_1[0xc] = uVar2;
  iVar1 = FUN_0045baf0(0x1c8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0069cfd0();
  }
  param_1[0xd] = uVar2;
  iVar1 = FUN_0045baf0(0xb8);
  if (iVar1 != 0) {
    uVar2 = FUN_006b3f70();
    param_1[0xe] = uVar2;
    return param_1;
  }
  param_1[0xe] = 0;
  return param_1;
}


