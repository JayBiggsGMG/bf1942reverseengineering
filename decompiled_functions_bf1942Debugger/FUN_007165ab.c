/*
 * Program: BF1942_r.exe
 * Function: FUN_007165ab
 * Entry: 007165ab
 * Naming: address-based
 */


void FUN_007165ab(undefined4 *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pfVar1 = (float *)(param_1 + 0xc);
  if ((0.0 <= *pfVar1) && (0.0 <= (float)param_1[0xe])) {
    puVar5 = param_1;
    puVar6 = (undefined4 *)(in_ECX + 700);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *(float *)(in_ECX + 0x2fc) = *(float *)(in_ECX + 0x2ec) / DAT_00d07684;
    *(float *)(in_ECX + 0x300) = *(float *)(in_ECX + 0x2f0) / DAT_00bfe840;
    *(float *)(in_ECX + 0x304) = *(float *)(in_ECX + 0x2f4) / DAT_00d07684;
    thunk_FUN_00420180(*(float *)(in_ECX + 0x2fc) / (float)DAT_00bfe838);
    uVar3 = FUN_00921ea8();
    *(undefined4 *)(in_ECX + 0x308) = uVar3;
    thunk_FUN_00420180(*(float *)(in_ECX + 0x304) / (float)DAT_00bfe838);
    uVar3 = FUN_00921ea8();
    *(undefined4 *)(in_ECX + 0x30c) = uVar3;
    *(float *)(in_ECX + 0x2ec) = *(float *)(in_ECX + 0x2ec) / DAT_00d07684;
    *(float *)(in_ECX + 0x2f0) = *(float *)(in_ECX + 0x2f0) / DAT_00d07684;
    *(float *)(in_ECX + 0x2f4) = *(float *)(in_ECX + 0x2f4) / DAT_00d07684;
    FUN_0075bda7(*pfVar1,param_1[0xd],param_1[0xe]);
    uVar3 = param_1[0xe];
    uVar2 = param_1[0xd];
    *(float *)(in_ECX + 0x3d4) = *pfVar1;
    *(undefined4 *)(in_ECX + 0x3d8) = uVar2;
    *(undefined4 *)(in_ECX + 0x3dc) = uVar3;
  }
  return;
}


