/*
 * Program: BF1942_r.exe
 * Function: FUN_0061c5fa
 * Entry: 0061c5fa
 * Naming: address-based
 */


undefined4 FUN_0061c5fa(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int **)(param_1[1] + 0x4c) == *(int **)(param_2[1] + 0x4c)) {
    uVar2 = 1;
  }
  else {
    if (((*param_1 == *param_2) &&
        (iVar3 = (**(code **)(**(int **)(param_1[1] + 0x4c) + 0x28))(0x947d), iVar3 != 0)) &&
       (iVar3 = *(int *)(param_2[1] + 0x4c),
       *(char *)(*(int *)(param_1[1] + 0x4c) + 0x254) == *(char *)(iVar3 + 0x254))) {
      iVar4 = FUN_005ce05c();
      iVar5 = FUN_005ce05c();
      if (iVar5 == iVar4) {
        iVar4 = FUN_005ce063();
        iVar5 = FUN_005ce063();
        if (iVar5 == iVar4) {
          iVar4 = FUN_005ce06a();
          iVar5 = FUN_005ce06a();
          if (((iVar5 == iVar4) && (cVar1 = thunk_FUN_0046e1a8(iVar3 + 0x20c), cVar1 != '\0')) &&
             ((cVar1 = thunk_FUN_0046e1a8(iVar3 + 0x200), cVar1 != '\0' &&
              ((cVar1 = thunk_FUN_0046e1a8(iVar3 + 0x224), cVar1 != '\0' &&
               (cVar1 = thunk_FUN_0046e1a8(iVar3 + 0x230), cVar1 != '\0')))))) {
            return 1;
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


