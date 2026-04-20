/*
 * Program: BF1942_r.exe
 * Function: FUN_00517432
 * Entry: 00517432
 * Naming: address-based
 */


void FUN_00517432(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined **local_24 [2];
  undefined4 local_1c;
  uint local_18;
  uint local_c;
  int local_8;
  
  uVar1 = param_1;
  local_1c = 0;
  local_24[0] = &PTR_LAB_00b39478;
  local_18 = param_1;
  local_8 = **(int **)(in_ECX + 0xc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      if (*(char *)(*(int *)(local_8 + 0x10) + 8) != '\0') {
        FUN_0051ac35(local_24);
      }
      FUN_004daf0a();
    } while (local_8 != *(int *)(in_ECX + 0xc));
  }
  iVar2 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*DAT_00c285d4 + 0xa4))();
    FUN_005166cf(uVar3);
    if (uVar1 < local_c) {
      FUN_00515c26(&param_1);
      FUN_005be1b1();
    }
    FUN_00515cef();
  }
  return;
}


