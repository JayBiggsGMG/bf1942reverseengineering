/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a45e
 * Entry: 0088a45e
 * Naming: address-based
 */


undefined4 FUN_0088a45e(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint *puVar2;
  int iVar3;
  
  if (param_1 < *(int *)(in_ECX + 4)) {
    iVar3 = param_2 * 4;
    if (*(int *)(iVar3 + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4)) == 0) {
      if (param_2 < 3) {
        do {
          if (*(int *)(iVar3 + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4)) != 0) break;
          puVar2 = (uint *)(*(int *)(in_ECX + 8) + iVar3);
          iVar3 = iVar3 + 4;
          *puVar2 = *puVar2 | 1 << ((byte)param_1 & 0x1f);
        } while (iVar3 < 0xc);
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


