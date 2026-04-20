/*
 * Program: BF1942_r.exe
 * Function: FUN_009344c9
 * Entry: 009344c9
 * Naming: address-based
 */


void FUN_009344c9(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined1 *extraout_EDX;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = FUN_00932fc5(param_3);
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  FUN_00933818();
  uVar2 = 0;
  puVar3 = extraout_EDX;
  if (*(int *)(in_ECX + 0x1058) != 0) {
    do {
      *puVar3 = (char)(int)ROUND(*(float *)(iVar4 + 0xc + param_3) * 255.0 +
                                 *(float *)(iVar1 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                           (uVar2 & 3) * 4));
      puVar3 = puVar3 + 1;
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar2 < *(uint *)(in_ECX + 0x1058));
  }
  return;
}


