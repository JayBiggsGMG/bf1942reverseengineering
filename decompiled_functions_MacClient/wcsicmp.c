/*
 * Program: Battlefield 1942
 * Function: __wcsicmp
 * Entry: 00027edc
 * Naming: semantic
 */


longlong __wcsicmp(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(param_2 + -4);
  puVar5 = (uint *)(param_1 + -4);
  while( true ) {
    puVar6 = puVar6 + 1;
    uVar1 = *puVar6;
    bVar3 = false;
    if (((int)uVar1 < 0) || (0xff < (int)uVar1)) {
      bVar3 = true;
    }
    if (!bVar3) {
      iVar4 = ___msl_GetThreadLocalData();
      uVar1 = *(uint *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0x1c) + uVar1 * 4);
    }
    puVar5 = puVar5 + 1;
    uVar2 = *puVar5;
    bVar3 = false;
    if (((int)uVar2 < 0) || (0xff < (int)uVar2)) {
      bVar3 = true;
    }
    if (!bVar3) {
      iVar4 = ___msl_GetThreadLocalData();
      uVar2 = *(uint *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0x1c) + uVar2 * 4);
    }
    if (uVar2 != uVar1) break;
    if (uVar2 == 0) {
      return 0;
    }
  }
  return (ulonglong)uVar2 - (ulonglong)uVar1;
}


