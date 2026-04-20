/*
 * Program: BF1942_r.exe
 * Function: FUN_00934ee1
 * Entry: 00934ee1
 * Naming: address-based
 */


void FUN_00934ee1(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  ushort *extraout_EDX;
  ushort *puVar3;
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
      *puVar3 = (ushort)(((int)ROUND(*(float *)(iVar5 + 4 + param_3) * 16.0 + fVar1) & 0x1fU |
                         (int)ROUND(*(float *)(iVar5 + 0xc + param_3) * 63.0 + fVar1) << 5) << 5) |
                (ushort)(int)ROUND(*(float *)(iVar5 + param_3) * 16.0 + fVar1) & 0x1f;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar4 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


