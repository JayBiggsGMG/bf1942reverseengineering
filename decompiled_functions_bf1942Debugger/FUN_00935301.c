/*
 * Program: BF1942_r.exe
 * Function: FUN_00935301
 * Entry: 00935301
 * Naming: address-based
 */


void FUN_00935301(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint *extraout_EDX;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar3 = 0;
    puVar4 = extraout_EDX;
    do {
      fVar1 = *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar5 & 3) * 4);
      *puVar4 = ((int)ROUND(*(float *)(iVar3 + 4 + param_3) * 1024.0 + fVar1) & 0x7ffU |
                (int)ROUND(*(float *)(iVar3 + 8 + param_3) * 1024.0 + fVar1) << 0xb) << 10 |
                (int)ROUND(*(float *)(iVar3 + param_3) * 512.0 + fVar1) & 0x3ffU;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


