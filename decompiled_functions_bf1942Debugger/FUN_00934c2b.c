/*
 * Program: BF1942_r.exe
 * Function: FUN_00934c2b
 * Entry: 00934c2b
 * Naming: address-based
 */


void FUN_00934c2b(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  ushort *extraout_EDX;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar6 = 0;
    puVar5 = extraout_EDX;
    do {
      fVar2 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar7 & 3) * 4);
      pfVar4 = (float *)(param_3 + iVar6);
      iVar1 = iVar6 + 0xc;
      iVar6 = iVar6 + 0x10;
      *puVar5 = (ushort)(((int)ROUND(*(float *)(iVar1 + param_3) * 255.0 + fVar2) & 0xffU) << 8) |
                (ushort)(int)ROUND((*pfVar4 * 0.2125 + pfVar4[1] * 0.7154 + pfVar4[2] * 0.0721) *
                                   255.0 + fVar2);
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


