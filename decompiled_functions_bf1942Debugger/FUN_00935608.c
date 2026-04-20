/*
 * Program: BF1942_r.exe
 * Function: FUN_00935608
 * Entry: 00935608
 * Naming: address-based
 */


void FUN_00935608(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  uint uVar3;
  undefined2 *extraout_EDX;
  undefined2 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar3 = 0;
  puVar4 = extraout_EDX;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    do {
      pfVar2 = (float *)(param_3 + iVar5);
      *puVar4 = (short)(int)ROUND(*(float *)(iVar1 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                            (uVar3 & 3) * 4) +
                                  (*pfVar2 * 0.2125 + pfVar2[1] * 0.7154 + pfVar2[2] * 0.0721) *
                                  65535.0);
      puVar4 = puVar4 + 1;
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar3 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


