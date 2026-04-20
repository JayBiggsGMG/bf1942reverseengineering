/*
 * Program: BF1942_r.exe
 * Function: FUN_009357bd
 * Entry: 009357bd
 * Naming: address-based
 */


void FUN_009357bd(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined2 *extraout_EDX;
  undefined2 *puVar4;
  uint uVar5;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar3 = 0;
    puVar4 = extraout_EDX;
    do {
      fVar1 = *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar5 & 3) * 4);
      *puVar4 = (short)(int)ROUND(*(float *)(iVar3 + 8 + param_3) * 65535.0 + fVar1);
      puVar4[1] = (short)(int)ROUND(*(float *)(iVar3 + 4 + param_3) * 65535.0 + fVar1);
      puVar4[2] = (short)(int)ROUND(*(float *)(iVar3 + param_3) * 65535.0 + fVar1);
      puVar4 = puVar4 + 3;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


