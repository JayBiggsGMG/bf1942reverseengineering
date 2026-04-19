// Function: FUN_00480f60
// Address: 00480f60


undefined4 * FUN_00480f60(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_00481d90();
  iVar2 = FUN_00480d20();
  if (iVar2 == -1) {
    FUN_00481db0();
    return (undefined4 *)0x0;
  }
  puVar1 = *(undefined4 **)(DAT_0097a0c0 + iVar2 * 4);
  puVar4 = puVar1;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar1[1] = iVar2;
  *puVar1 = 1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined2 *)(puVar1 + 7) = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x11] = 0;
  puVar1[0x2a] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2d] = 0;
  puVar1[0x2e] = 0;
  puVar1[0x2f] = 0;
  puVar1[0x30] = 0;
  puVar1[0x31] = 0xffffffff;
  puVar1[0x32] = 0;
  puVar1[0x33] = 0;
  puVar1[0x34] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x3d] = 0;
  puVar1[0x3e] = 0;
  puVar1[0x3f] = 0;
  iVar2 = FUN_004825f0(0x800,0x1000);
  if (iVar2 != 0) {
    iVar2 = FUN_004825f0(0x800,0x800);
    if (iVar2 != 0) {
      DAT_0097a0bc = DAT_0097a0bc + 1;
      FUN_00481db0();
      return puVar1;
    }
  }
  FUN_00480dd0();
  FUN_00481db0();
  return (undefined4 *)0x0;
}


