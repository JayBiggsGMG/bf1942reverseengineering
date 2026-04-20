/*
 * Program: BF1942_r.exe
 * Function: FUN_00934989
 * Entry: 00934989
 * Naming: address-based
 */


void FUN_00934989(uint param_1,uint param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  ushort *extraout_EDX;
  ushort *puVar4;
  uint uVar5;
  uint local_14;
  int local_10;
  uint local_c;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = (float *)FUN_00932fc5(param_3);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    local_10 = 0;
    puVar4 = extraout_EDX;
    do {
      local_14 = 0;
      local_c = 0;
      pfVar3 = (float *)(in_ECX + 0x38);
      do {
        if ((*param_3 - pfVar3[-2]) * (*param_3 - pfVar3[-2]) +
            (param_3[1] - pfVar3[-1]) * (param_3[1] - pfVar3[-1]) +
            (param_3[2] - *pfVar3) * (param_3[2] - *pfVar3) < 3.4028235e+38) {
          local_14 = local_c;
        }
        local_c = local_c + 1;
        pfVar3 = pfVar3 + 4;
      } while (local_c < 0x100);
      iVar1 = local_10 + 0xc;
      local_10 = local_10 + 0x10;
      *puVar4 = (ushort)(byte)(int)ROUND(*(float *)(iVar1 + (int)param_3) * 255.0 +
                                         *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4
                                                   + (uVar5 & 3) * 4)) << 8 | (ushort)local_14;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


