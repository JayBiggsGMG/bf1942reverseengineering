// Function: FUN_00473380
// Address: 00473380


void __fastcall FUN_00473380(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 local_8 [8];
  
  uVar4 = 0;
  puVar1 = (undefined1 *)((int)param_2 + 0x12);
  do {
    local_8[uVar4] = puVar1[-2];
    local_8[uVar4 + 1] = puVar1[-1];
    local_8[uVar4 + 2] = *puVar1;
    local_8[uVar4 + 3] = puVar1[1];
    uVar4 = uVar4 + 4;
    puVar1 = puVar1 + 4;
  } while (uVar4 < 8);
  uVar4 = (uint)param_2[4] >> 3 & 0x3f;
  iVar2 = 0x38;
  if (0x37 < uVar4) {
    iVar2 = 0x78;
  }
  FUN_004732c0(iVar2 - uVar4);
  FUN_004732c0(8);
  puVar1 = (undefined1 *)(param_1 + 1);
  puVar3 = (undefined1 *)((int)param_2 + 2);
  iVar2 = 4;
  do {
    puVar1[-1] = puVar3[-2];
    *puVar1 = puVar3[-1];
    puVar1[1] = *puVar3;
    puVar1[2] = puVar3[1];
    puVar3 = puVar3 + 4;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return;
}


