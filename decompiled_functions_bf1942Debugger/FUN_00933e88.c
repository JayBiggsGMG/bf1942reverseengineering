/*
 * Program: BF1942_r.exe
 * Function: FUN_00933e88
 * Entry: 00933e88
 * Naming: address-based
 */


void FUN_00933e88(uint param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint *extraout_EDX;
  uint *puVar7;
  uint uVar8;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar8 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar6 = 0;
    puVar7 = extraout_EDX;
    do {
      fVar4 = *(float *)(iVar5 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar8 & 3) * 4);
      pfVar1 = (float *)(iVar6 + param_3);
      iVar2 = iVar6 + 4;
      iVar3 = iVar6 + 8;
      iVar6 = iVar6 + 0x10;
      *puVar7 = ((int)ROUND(*pfVar1 * 255.0 + fVar4) << 8 |
                (int)ROUND(*(float *)(iVar2 + param_3) * 255.0 + fVar4)) << 8 |
                (int)ROUND(*(float *)(iVar3 + param_3) * 255.0 + fVar4);
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


