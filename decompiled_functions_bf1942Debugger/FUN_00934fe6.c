/*
 * Program: BF1942_r.exe
 * Function: FUN_00934fe6
 * Entry: 00934fe6
 * Naming: address-based
 */


void FUN_00934fe6(uint param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint *extraout_EDX;
  uint *puVar7;
  int iVar8;
  undefined1 local_24;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    iVar8 = 0;
    puVar7 = extraout_EDX;
    do {
      fVar4 = *(float *)(iVar5 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar6 & 3) * 4);
      pfVar1 = (float *)(iVar8 + param_3);
      iVar2 = iVar8 + 4;
      iVar3 = iVar8 + 0xc;
      iVar8 = iVar8 + 0x10;
      local_24 = (undefined1)(int)ROUND(*(float *)(iVar2 + param_3) * 128.0 + fVar4);
      *puVar7 = (uint)CONCAT11((char)(int)ROUND(*(float *)(iVar3 + param_3) * 255.0 + fVar4),
                               local_24) << 8 | (int)ROUND(*pfVar1 * 128.0 + fVar4) & 0xffU;
      puVar7 = puVar7 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


