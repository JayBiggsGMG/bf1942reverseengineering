/*
 * Program: BF1942_r.exe
 * Function: FUN_009356cf
 * Entry: 009356cf
 * Naming: address-based
 */


void FUN_009356cf(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  uint *extraout_EDX;
  uint *puVar5;
  uint uVar6;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar4 = 0;
    puVar5 = extraout_EDX;
    do {
      fVar1 = *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar6 & 3) * 4);
      pfVar3 = (float *)(param_3 + iVar4);
      *puVar5 = (int)ROUND(*(float *)(iVar4 + 0xc + param_3) * 65535.0 + fVar1) << 0x10 |
                (int)ROUND((*pfVar3 * 0.2125 + pfVar3[1] * 0.7154 + pfVar3[2] * 0.0721) * 65535.0 +
                           fVar1);
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar6 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


