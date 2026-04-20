/*
 * Program: BF1942_r.exe
 * Function: FUN_0093522b
 * Entry: 0093522b
 * Naming: address-based
 */


void FUN_0093522b(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint *extraout_EDX;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar5 = 0;
    puVar3 = extraout_EDX;
    do {
      fVar1 = *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar4 & 3) * 4);
      *puVar3 = (int)ROUND(*(float *)(iVar5 + 4 + param_3) * 32768.0 + fVar1) << 0x10 |
                (int)ROUND(*(float *)(iVar5 + param_3) * 32768.0 + fVar1) & 0xffffU;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar4 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


