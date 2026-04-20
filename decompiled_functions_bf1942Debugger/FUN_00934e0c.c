/*
 * Program: BF1942_r.exe
 * Function: FUN_00934e0c
 * Entry: 00934e0c
 * Naming: address-based
 */


void FUN_00934e0c(uint param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined2 *extraout_EDX;
  undefined2 *puVar6;
  int iVar7;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar4 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar7 = 0;
    puVar6 = extraout_EDX;
    do {
      fVar3 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar5 & 3) * 4);
      pfVar1 = (float *)(iVar7 + param_3);
      iVar2 = iVar7 + 4;
      iVar7 = iVar7 + 0x10;
      *puVar6 = CONCAT11((char)(int)ROUND(*(float *)(iVar2 + param_3) * 128.0 + fVar3),
                         (char)(int)ROUND(*pfVar1 * 128.0 + fVar3));
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


