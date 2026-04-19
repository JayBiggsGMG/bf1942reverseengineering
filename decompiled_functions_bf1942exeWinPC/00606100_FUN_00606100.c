// Function: FUN_00606100
// Address: 00606100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00606100(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 local_e0 [56];
  
  DAT_009c017c = &DAT_009c01d8 + DAT_009c0174 * 0x930;
  DAT_009c0174 = DAT_009c0174 + 1;
  pcVar9 = DAT_009c017c;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x280] = '\0';
  pcVar9[0x281] = '\0';
  pcVar9[0x282] = '\0';
  pcVar9[0x283] = '\0';
  puVar1 = (undefined4 *)FUN_00403db0();
  puVar8 = local_e0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0045fce0();
  if (DAT_009c017c[0x13] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x13';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x13] = '\x01';
  }
  puVar1 = (undefined4 *)FUN_00403db0();
  puVar8 = local_e0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0045fd50();
  if (DAT_009c017c[0x14] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x14';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x14] = '\x01';
  }
  FUN_0045fea0();
  if (DAT_009c017c[7] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\a';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[7] = '\x01';
  }
  FUN_0045fe30();
  if (DAT_009c017c[8] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\b';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[8] = '\x01';
  }
  FUN_005b8360();
  if (DAT_009c017c[10] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\n';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[10] = '\x01';
  }
  FUN_005b83e0();
  if (DAT_009c017c[9] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\t';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[9] = '\x01';
  }
  FUN_0045ff10();
  if (DAT_009c017c[4] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x04';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[4] = '\x01';
  }
  FUN_00603b40();
  if (DAT_009c017c[5] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x05';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[5] = '\x01';
  }
  if (DAT_009c017c[6] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x06';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[6] = '\x01';
  }
  FUN_00570590();
  if (DAT_009c017c[0xc] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\f';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0xc] = '\x01';
  }
  FUN_005b8460();
  if (DAT_009c017c[0xe] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x0e';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0xe] = '\x01';
  }
  FUN_00603bc0();
  if (DAT_009c017c[0xd] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\r';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0xd] = '\x01';
  }
  FUN_0045ffc0();
  if (DAT_009c017c[0xb] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\v';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0xb] = '\x01';
  }
  FUN_00603c40();
  if (DAT_009c017c[0xf] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x0f';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0xf] = '\x01';
  }
  FUN_00603cb0();
  if (DAT_009c017c[0x10] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x10';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x10] = '\x01';
  }
  FUN_00603d30();
  if (DAT_009c017c[0x11] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x11';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x11] = '\x01';
  }
  FUN_00603db0();
  if (DAT_009c017c[0x12] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x12';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x12] = '\x01';
  }
  FUN_00460040();
  if (DAT_009c017c[0x18] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x18';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x18] = '\x01';
  }
  FUN_004600b0();
  if (DAT_009c017c[0x19] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x19';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x19] = '\x01';
  }
  FUN_00603e30();
  FUN_00603ea0();
  FUN_00460120(0xff333333);
  DAT_009c010d = 0;
  if (DAT_009c8f34 != 1) {
    DAT_009c8f34 = 1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,9,2);
  }
  if (DAT_009c017c[0x1d] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x1d';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x1d] = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x38c] = '\x01';
  pcVar9[0x38d] = '\0';
  pcVar9[0x38e] = '\0';
  pcVar9[0x38f] = '\0';
  local_e0[0x17] = 0x3f800000;
  local_e0[0x18] = 0x3f800000;
  local_e0[0x19] = 0x3f800000;
  local_e0[0x1a] = 0x3f800000;
  local_e0[0x1f] = 0x3f800000;
  local_e0[0x20] = 0x3f800000;
  local_e0[0x21] = 0x3f800000;
  local_e0[0x22] = 0x3f800000;
  local_e0[0x1b] = 0x3f800000;
  local_e0[0x1c] = 0x3f800000;
  local_e0[0x1d] = 0x3f800000;
  local_e0[0x1e] = 0x3f800000;
  local_e0[0x23] = 0;
  local_e0[0x24] = 0;
  local_e0[0x25] = 0;
  local_e0[0x26] = 0;
  local_e0[0x27] = 0x41a00000;
  FUN_00603f10();
  FUN_00603f70();
  FUN_00603f70();
  FUN_00603f70();
  FUN_00603f70();
  uVar7 = 0;
  local_e0[0] = 0;
  local_e0[7] = 0x3f800000;
  local_e0[8] = 0x3f800000;
  local_e0[9] = 0x3f800000;
  local_e0[10] = 0x3f800000;
  local_e0[0xb] = 0x3f800000;
  local_e0[0xc] = 0x3f800000;
  local_e0[0xd] = 0;
  local_e0[0xe] = 0;
  local_e0[0xf] = 0;
  local_e0[0x10] = 0x447a0000;
  local_e0[0x11] = 0;
  local_e0[0x15] = 0;
  local_e0[0x16] = 0;
  local_e0[0x14] = 0;
  local_e0[0x13] = 0;
  local_e0[0x12] = 0;
  local_e0[4] = 0;
  local_e0[5] = 0xbf800000;
  local_e0[6] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0;
  do {
    FUN_004601a0();
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  uVar7 = 0;
  do {
    FUN_00460230();
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  DAT_009c0115 = 0;
  if (DAT_009c926c != '\0') {
    DAT_009c926c = '\0';
    DAT_009c9c48 = 0;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1c,0);
  }
  if (DAT_009c017c[0x25] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '%';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x25] = '\x01';
  }
  DAT_009c017c[0x6c4] = '\0';
  if (DAT_009c017c[0x25] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '%';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x25] = '\x01';
  }
  FUN_00604020();
  if (DAT_009c017c[0x27] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\'';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x27] = '\x01';
  }
  FUN_004602b0();
  FUN_00605e40(0);
  if (DAT_009c017c[0x28] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '(';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x28] = '\x01';
  }
  FUN_00605ee0(0);
  if (DAT_009c017c[0x29] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = ')';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x29] = '\x01';
  }
  FUN_006040a0(0x3f800000);
  if (DAT_009c017c[0x2a] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '*';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2a] = '\x01';
  }
  FUN_00460380(0xffffff);
  if (DAT_009c017c[0x2b] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '+';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2b] = '\x01';
  }
  DAT_009c011c = 0;
  if (DAT_009c928c != '\0') {
    DAT_009c928c = '\0';
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9c,0);
  }
  if (DAT_009c017c[0x2c] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = ',';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2c] = '\x01';
  }
  DAT_009c017c[0x6e4] = '\0';
  if (DAT_009c017c[0x2c] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = ',';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2c] = '\x01';
  }
  DAT_009c011d = 0;
  if (DAT_009c928d != '\0') {
    DAT_009c928d = '\0';
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9d,0);
  }
  if (DAT_009c017c[0x2d] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '-';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2d] = '\x01';
  }
  DAT_009c017c[0x6e5] = '\0';
  if (DAT_009c017c[0x2d] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '-';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2d] = '\x01';
  }
  FUN_00604140(0x3f800000);
  if (DAT_009c017c[0x2e] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '.';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2e] = '\x01';
  }
  FUN_006041e0(0x3f800000);
  if (DAT_009c017c[0x2f] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '/';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x2f] = '\x01';
  }
  FUN_00604280(0x42800000);
  if (DAT_009c017c[0x30] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x30] = '\x01';
  }
  FUN_00604320(0x3f800000);
  if (DAT_009c017c[0x31] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '1';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x31] = '\x01';
  }
  FUN_006043c0(0);
  if (DAT_009c017c[0x32] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '2';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x32] = '\x01';
  }
  FUN_00604460(0);
  if (DAT_009c017c[0x33] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '3';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x33] = '\x01';
  }
  FUN_00605f80(_DAT_009c94d8 * _DAT_008dba44,0x3f400000,0x3dcccccd,0x44fa0000);
  DAT_009c0105 = 0;
  if (DAT_009c017c[0x15] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x15';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x15] = '\x01';
  }
  puVar1 = local_e0 + 0x28;
  pcVar9 = DAT_009c017c + 0x304;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pcVar9 = *puVar1;
    puVar1 = puVar1 + 1;
    pcVar9 = pcVar9 + 4;
  }
  (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,local_e0 + 0x28);
  DAT_009c0106 = 0;
  if (DAT_009c94c8 != 3) {
    DAT_009c94c8 = 3;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x16,3);
  }
  if (DAT_009c017c[0x16] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x16';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x16] = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x920] = '\x03';
  pcVar9[0x921] = '\0';
  pcVar9[0x922] = '\0';
  pcVar9[0x923] = '\0';
  if (DAT_009c017c[0x16] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x16';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x16] = '\x01';
  }
  DAT_009c0107 = 0;
  if (DAT_009c94c4 != 3) {
    DAT_009c94c4 = 3;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,8,3);
  }
  if (DAT_009c017c[0x17] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x17';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x17] = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x91c] = '\x03';
  pcVar9[0x91d] = '\0';
  pcVar9[0x91e] = '\0';
  pcVar9[0x91f] = '\0';
  if (DAT_009c017c[0x17] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x17';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x17] = '\x01';
  }
  uVar7 = 0;
  do {
    if (uVar7 == 0) {
      FUN_00460400(2,0);
      if (DAT_009c017c[0x49] == '\0') {
        pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
        pcVar9[0] = 'I';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
        DAT_009c017c[0x49] = '\x01';
      }
      FUN_004604e0(2,0);
      if (DAT_009c017c[0x4d] == '\0') {
        pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
        pcVar9[0] = 'M';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
        DAT_009c017c[0x4d] = '\x01';
      }
    }
    else {
      FUN_00460400(2,0);
      if (DAT_009c017c[uVar7 + 0x49] == '\0') {
        *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x49;
        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
        DAT_009c017c[uVar7 + 0x49] = '\x01';
      }
      FUN_004604e0(2,0);
      if (DAT_009c017c[uVar7 + 0x4d] == '\0') {
        *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x4d;
        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
        DAT_009c017c[uVar7 + 0x4d] = '\x01';
      }
    }
    (&DAT_009c0135)[uVar7] = 0;
    iVar4 = FUN_00603860();
    piVar3 = DAT_009c0178;
    if (iVar4 != (&DAT_009bfed8)[uVar7]) {
      (&DAT_009bfed8)[uVar7] = iVar4;
      (**(code **)(*piVar3 + 0x1d8))(iVar4);
      piVar3 = DAT_009c0184;
      (&DAT_009c0135)[uVar7] = 0;
      (**(code **)(*piVar3 + 0xf4))(piVar3,uVar7,iVar4);
    }
    iVar4 = uVar7 + 0x45;
    if (DAT_009c017c[uVar7 + 0x45] == '\0') {
      *(int *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = iVar4;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[iVar4] = '\x01';
    }
    pcVar9 = DAT_009c017c + uVar7 * 4 + 0x704;
    pcVar9[0] = '\0';
    pcVar5 = DAT_009c017c;
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    (&DAT_009bfed8)[uVar7] = 0;
    if (pcVar5[iVar4] == '\0') {
      *(int *)(pcVar5 + *(int *)(pcVar5 + 0x280) * 4 + 0x80) = iVar4;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[iVar4] = '\x01';
      pcVar5 = DAT_009c017c;
    }
    if (pcVar5[uVar7 + 0x51] == '\0') {
      *(uint *)(pcVar5 + *(int *)(pcVar5 + 0x280) * 4 + 0x80) = uVar7 + 0x51;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x51] = '\x01';
    }
    FUN_005b85e0();
    if (DAT_009c017c[uVar7 + 0x59] == '\0') {
      *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x59;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x59] = '\x01';
    }
    uVar2 = FUN_0045f870();
    FUN_00604500(2,uVar2);
    if (DAT_009c017c[uVar7 + 0x55] == '\0') {
      *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x55;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x55] = '\x01';
    }
    FUN_004605c0(1,1);
    if (DAT_009c017c[uVar7 + 0x61] == '\0') {
      *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x61;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x61] = '\x01';
    }
    FUN_005b8560();
    if (DAT_009c017c[uVar7 + 0x5d] == '\0') {
      *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x5d;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x5d] = '\x01';
    }
    FUN_004606b0(0);
    if (DAT_009c017c[uVar7 + 0x6d] == '\0') {
      *(uint *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = uVar7 + 0x6d;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[uVar7 + 0x6d] = '\x01';
    }
    puVar1 = (undefined4 *)FUN_00403db0();
    piVar3 = DAT_009c0184;
    puVar8 = (undefined4 *)&stack0xffffff14;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar8 = puVar8 + 1;
    }
    (&DAT_009c0155)[uVar7] = 0;
    (**(code **)(*piVar3 + 0x94))(piVar3,uVar7 + 0x10,&stack0xffffff14);
    iVar4 = uVar7 + 0x65;
    if (DAT_009c017c[uVar7 + 0x65] == '\0') {
      *(int *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = iVar4;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[iVar4] = '\x01';
    }
    puVar1 = (undefined4 *)&stack0xffffff14;
    pcVar9 = DAT_009c017c + uVar7 * 0x40 + 0x814;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pcVar9 = *puVar1;
      puVar1 = puVar1 + 1;
      pcVar9 = pcVar9 + 4;
    }
    if (DAT_009c017c[iVar4] == '\0') {
      *(int *)(DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80) = iVar4;
      *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
      DAT_009c017c[iVar4] = '\x01';
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  FUN_005b84e0(0);
  if (DAT_009c017c[0x44] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = 'D';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x44] = '\x01';
  }
  DAT_009c00f0 = 0;
  DAT_009c94bc = 0;
  if ((DAT_009c0170 != '\0') &&
     ((iVar4 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar4 == 0 ||
      (uVar7 = (**(code **)(*DAT_009a99d4 + 0x13c))(), uVar7 < 0x60)))) {
    piVar3 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
    (**(code **)(*piVar3 + 0x1f0))(0);
    DAT_009c0170 = '\0';
    DAT_009c0190 = 0;
  }
  if (*DAT_009c017c == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *DAT_009c017c = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x914] = '\0';
  pcVar9[0x915] = '\0';
  pcVar9[0x916] = '\0';
  pcVar9[0x917] = '\0';
  if (*DAT_009c017c == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *DAT_009c017c = '\x01';
  }
  DAT_009c00f1 = 0;
  if (DAT_009c017c[1] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x01';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[1] = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x918] = '\0';
  pcVar9[0x919] = '\0';
  pcVar9[0x91a] = '\0';
  pcVar9[0x91b] = '\0';
  bVar10 = DAT_009c0194 != 0;
  DAT_009c0194 = 0;
  if (bVar10) {
    DAT_009c018c = 1;
  }
  if (DAT_009c017c[1] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '\x01';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[1] = '\x01';
  }
  DAT_009c0113 = 0;
  if (DAT_009c94cc != 0xf) {
    DAT_009c94cc = 0xf;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa8,0xf);
  }
  if (DAT_009c017c[0x23] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '#';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x23] = '\x01';
  }
  pcVar9 = DAT_009c017c;
  pcVar9[0x924] = '\x0f';
  pcVar9[0x925] = '\0';
  pcVar9[0x926] = '\0';
  pcVar9[0x927] = '\0';
  if (DAT_009c017c[0x23] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '#';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x23] = '\x01';
  }
  if (DAT_009c017c[0x24] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '$';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x24] = '\x01';
  }
  if (DAT_009c017c[0x7e] == '\0') {
    pcVar9 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar9[0] = '~';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    DAT_009c017c[0x7e] = '\x01';
  }
  return;
}


