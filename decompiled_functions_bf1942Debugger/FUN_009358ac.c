/*
 * Program: BF1942_r.exe
 * Function: FUN_009358ac
 * Entry: 009358ac
 * Naming: address-based
 */


void FUN_009358ac(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  uint local_c;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  puVar8 = (uint *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  iVar6 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  local_c = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar7 = 0;
    do {
      fVar4 = *(float *)(iVar6 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_c & 3) * 4);
      uVar1 = (uint)ROUND(*(float *)(iVar7 + param_3) * 65535.0 + fVar4);
      uVar2 = (uint)ROUND(*(float *)(iVar7 + 4 + param_3) * 65535.0 + fVar4);
      uVar3 = (uint)ROUND(*(float *)(iVar7 + 8 + param_3) * 65535.0 + fVar4);
      fVar5 = *(float *)(iVar7 + 0xc + param_3);
      *puVar8 = uVar2 << 0x10 | uVar3;
      puVar8[1] = (((int)ROUND(fVar5 * 65535.0 + fVar4) << 0x10 | uVar1) >> 0x10 |
                  (int)uVar2 >> 0x1f) << 0x10 | (uVar1 << 0x10 | uVar2) >> 0x10 | (int)uVar3 >> 0x1f
      ;
      puVar8 = puVar8 + 2;
      local_c = local_c + 1;
      iVar7 = iVar7 + 0x10;
    } while (local_c < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


