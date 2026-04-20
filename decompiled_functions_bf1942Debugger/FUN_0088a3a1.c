/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a3a1
 * Entry: 0088a3a1
 * Naming: address-based
 */


undefined4 FUN_0088a3a1(int param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  iVar3 = (**(code **)(*param_2 + 8))();
  if (iVar3 < *(int *)(in_ECX + 4)) {
    iVar5 = param_1 * 4;
    if (*(int *)(iVar5 + *(int *)(*(int *)(in_ECX + 0xc) + iVar3 * 4)) == 0) {
      if (param_1 < 3) {
        do {
          piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + iVar3 * 4) + iVar5);
          if (*piVar1 != 0) break;
          *piVar1 = (int)param_2;
          puVar2 = (uint *)(*(int *)(in_ECX + 8) + iVar5);
          iVar5 = iVar5 + 4;
          *puVar2 = *puVar2 | 1 << ((byte)iVar3 & 0x1f);
        } while (iVar5 < 0xc);
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


