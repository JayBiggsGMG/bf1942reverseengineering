/*
 * Program: BF1942_r.exe
 * Function: FUN_0093385a
 * Entry: 0093385a
 * Naming: address-based
 */


void FUN_0093385a(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  *in_ECX = &PTR_FUN_00bc7ea0;
  _vector_constructor_iterator_(in_ECX + 0xc,0x10,0x100,(_func_void_ptr_void_ptr *)&LAB_00928c89);
  in_ECX[6] = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[0x414] = param_1[2];
  in_ECX[0x415] = param_1[3];
  puVar1 = param_1 + 10;
  puVar8 = in_ECX + 0x40c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar3 = &DAT_00c00108;
  if (param_1[0x10] == 0) {
    puVar3 = &DAT_00c00088;
  }
  in_ECX[0xb] = puVar3;
  in_ECX[0x41a] = param_2 >> 3;
  in_ECX[0x412] = 0;
  in_ECX[0x413] = 0;
  in_ECX[3] = (uint)(param_2 != 0);
  in_ECX[2] = param_3;
  iVar2 = param_1[0x11];
  in_ECX[4] = iVar2;
  if (iVar2 != 0) {
    uVar6 = param_1[0x11];
    in_ECX[7] = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
    in_ECX[8] = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
    in_ECX[9] = (float)(uVar6 & 0xff) * 0.003921569;
    in_ECX[10] = (float)(uVar6 >> 0x18) * 0.003921569;
  }
  if ((in_ECX[1] == 0x29) || (in_ECX[1] == 0x28)) {
    in_ECX[5] = 1;
    if (param_1[0x12] == 0) {
      iVar2 = 0x100;
      puVar1 = in_ECX + 0xe;
      do {
        puVar1[1] = 0x3f800000;
        *puVar1 = 0x3f800000;
        iVar2 = iVar2 + -1;
        puVar1[-1] = 0x3f800000;
        puVar1[-2] = 0x3f800000;
        puVar1 = puVar1 + 4;
      } while (iVar2 != 0);
    }
    else {
      pfVar4 = (float *)(in_ECX + 0xd);
      uVar6 = 0;
      do {
        uVar7 = uVar6 + 4;
        pfVar4[-1] = (float)*(byte *)(uVar6 + param_1[0x12]) * 0.003921569;
        *pfVar4 = (float)*(byte *)(uVar6 + 1 + param_1[0x12]) * 0.003921569;
        pfVar4[1] = (float)*(byte *)(uVar6 + 2 + param_1[0x12]) * 0.003921569;
        pfVar4[2] = (float)*(byte *)(uVar6 + 3 + param_1[0x12]) * 0.003921569;
        pfVar4 = pfVar4 + 4;
        uVar6 = uVar7;
      } while (uVar7 < 0x400);
    }
  }
  else {
    in_ECX[5] = 0;
  }
  in_ECX[0x417] = in_ECX[0x40f] - in_ECX[0x40d];
  iVar2 = in_ECX[0x40c];
  iVar5 = in_ECX[0x40e] - iVar2;
  in_ECX[0x418] = in_ECX[0x411] - in_ECX[0x410];
  in_ECX[0x416] = iVar5;
  in_ECX[0x419] = in_ECX[0x41a] * iVar5;
  if (in_ECX[3] != 0) {
    in_ECX[6] = in_ECX[6] +
                in_ECX[0x41a] * iVar2 + in_ECX[0x414] * in_ECX[0x40d] +
                in_ECX[0x415] * in_ECX[0x410];
    in_ECX[0x40e] = in_ECX[0x416];
    in_ECX[0x40f] = in_ECX[0x417];
    in_ECX[0x40c] = 0;
    in_ECX[0x40d] = 0;
    in_ECX[0x410] = 0;
    in_ECX[0x411] = in_ECX[0x418];
  }
  return;
}


