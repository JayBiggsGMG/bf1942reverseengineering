// Function: FUN_006570c0
// Address: 006570c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006570c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((_DAT_008c41ac <= (float)param_2[0xc]) && (_DAT_008c41ac <= (float)param_2[0xe])) {
    puVar4 = param_2;
    puVar5 = (undefined4 *)(param_1 + 700);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(float *)(param_1 + 0x2fc) = *(float *)(param_1 + 0x2ec) / DAT_00a5c43c;
    *(float *)(param_1 + 0x300) = *(float *)(param_1 + 0x2f0) / DAT_00959e6c;
    *(float *)(param_1 + 0x304) = *(float *)(param_1 + 0x2f4) / DAT_00a5c43c;
    floor((double)(*(float *)(param_1 + 0x2fc) / (float)DAT_00959e64));
    uVar2 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x308) = uVar2;
    floor((double)(*(float *)(param_1 + 0x304) / (float)DAT_00959e64));
    uVar2 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x30c) = uVar2;
    *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x2ec) / DAT_00a5c43c;
    *(float *)(param_1 + 0x2f0) = *(float *)(param_1 + 0x2f0) / DAT_00a5c43c;
    *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x2f4) / DAT_00a5c43c;
    FUN_00685e90(param_2[0xc],param_2[0xd],param_2[0xe]);
    uVar2 = param_2[0xe];
    uVar1 = param_2[0xc];
    *(undefined4 *)(param_1 + 0x3d8) = param_2[0xd];
    *(undefined4 *)(param_1 + 0x3d4) = uVar1;
    *(undefined4 *)(param_1 + 0x3dc) = uVar2;
  }
  return;
}


