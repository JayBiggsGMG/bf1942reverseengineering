/*
 * Program: BF1942_r.exe
 * Function: FUN_006a8006
 * Entry: 006a8006
 * Naming: address-based
 */


undefined4 FUN_006a8006(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  time_t tVar4;
  undefined1 local_14 [4];
  undefined8 local_10;
  int local_8;
  
  tVar4 = time(&local_10);
  local_10._4_4_ = (int)tVar4;
  iVar3 = 0;
  if (*(int *)(in_ECX + 0x118) != 0) {
    piVar1 = (int *)(in_ECX + 0x120);
    if ((int *)*piVar1 == *(int **)(in_ECX + 0x114)) {
      *piVar1 = **(int **)(in_ECX + 0x114);
    }
    do {
      if (*(int *)(in_ECX + 0x118) == 0) break;
      if ((int *)*piVar1 == *(int **)(in_ECX + 0x114)) {
        *piVar1 = **(int **)(in_ECX + 0x114);
      }
      iVar2 = *piVar1;
      if (((*(int *)(iVar2 + 0x2c) == 0) &&
          (local_8 = *(int *)(iVar2 + 0x28), (float)local_8 != 0.0)) && (local_8 <= local_10._4_4_))
      {
        local_8 = iVar2;
        FUN_006a6300();
        FUN_006a7a20(local_14,*piVar1);
        *piVar1 = local_8;
      }
      else {
        FUN_006a6300();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  iVar3 = 0;
  if (*(int *)(in_ECX + 0x10c) != 0) {
    piVar1 = (int *)(in_ECX + 0x11c);
    if ((int *)*piVar1 == *(int **)(in_ECX + 0x108)) {
      *piVar1 = **(int **)(in_ECX + 0x108);
    }
    do {
      if (*(int *)(in_ECX + 0x10c) == 0) {
        return 1;
      }
      if ((int *)*piVar1 == *(int **)(in_ECX + 0x108)) {
        *piVar1 = **(int **)(in_ECX + 0x108);
      }
      iVar2 = *piVar1;
      if (((*(int *)(iVar2 + 0x2c) == 0) &&
          (local_8 = *(int *)(iVar2 + 0x28), (float)local_8 != 0.0)) && (local_8 <= local_10._4_4_))
      {
        local_8 = iVar2;
        FUN_006a6300();
        FUN_006a7a20(local_14,*piVar1);
        *piVar1 = local_8;
      }
      else {
        FUN_006a6300();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  return 1;
}


