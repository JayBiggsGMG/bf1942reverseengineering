/*
 * Program: BF1942_r.exe
 * Function: FUN_00737483
 * Entry: 00737483
 * Naming: address-based
 */


void FUN_00737483(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  
  uVar4 = thunk_FUN_00473733();
  uVar5 = thunk_FUN_00473733();
  if (uVar4 < uVar5) {
    FUN_005166f4(uVar5,0);
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        iVar1 = uVar6 * 4;
        pfVar2 = (float *)(*(int *)(in_ECX + 4) + uVar6 * 4);
        uVar6 = uVar6 + 1;
        *pfVar2 = *(float *)(*(int *)(param_1 + 4) + iVar1) + *pfVar2;
      } while (uVar6 < uVar4);
    }
    for (; uVar6 < uVar5; uVar6 = uVar6 + 1) {
      *(undefined4 *)(*(int *)(in_ECX + 4) + uVar6 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 4) + uVar6 * 4);
    }
  }
  else {
    uVar6 = 0;
    if (uVar5 != 0) {
      do {
        iVar1 = uVar6 * 4;
        pfVar2 = (float *)(*(int *)(in_ECX + 4) + uVar6 * 4);
        uVar6 = uVar6 + 1;
        *pfVar2 = *(float *)(*(int *)(param_1 + 4) + iVar1) + *pfVar2;
      } while (uVar6 < uVar5);
    }
    for (; uVar6 < uVar4; uVar6 = uVar6 + 1) {
      puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + uVar6 * 4);
      *puVar3 = *puVar3;
    }
  }
  return;
}


