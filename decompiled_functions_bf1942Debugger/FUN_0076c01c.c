/*
 * Program: BF1942_r.exe
 * Function: FUN_0076c01c
 * Entry: 0076c01c
 * Naming: address-based
 */


undefined4 FUN_0076c01c(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  local_14 = -1;
  local_10 = -1;
  local_18 = 0;
  local_5 = '\0';
  FUN_004dd382();
  FUN_004dd382();
  FUN_004dd382();
  *(undefined4 *)(in_ECX + 0x90) = 0;
  if (*(char *)(in_ECX + 0x98) == '\0') {
    uVar5 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_00c4d2b4 + 0x10))(in_ECX + 0x9c);
    if (piVar2 == (int *)0x0) {
      iVar4 = FUN_00747bf3();
      iVar3 = FUN_00746128();
      *(int *)(in_ECX + 0x94) = iVar4 + iVar3;
    }
    else {
      (**(code **)(*piVar2 + 0xc))(in_ECX + 0x94,4);
    }
    local_1c = FUN_00747bf3();
    iVar4 = FUN_00746128();
    if (*(int *)(in_ECX + 0x94) == local_1c + iVar4) {
      local_c = 0;
      local_1c = FUN_00746128();
      if (local_1c != 0) {
        do {
          piVar1 = *(int **)(*(int *)(in_ECX + 0x44) + local_c * 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))(&local_14,4);
            (**(code **)(*piVar2 + 0xc))(&local_10,4);
            (**(code **)(*piVar2 + 0xc))(&local_18,4);
            iVar4 = (**(code **)(*piVar1 + 0x1c))();
            if (((iVar4 != local_10) || (iVar4 = (**(code **)(*piVar1 + 0x54))(), iVar4 != local_14)
                ) || (iVar4 = (**(code **)(*piVar1 + 0x50))(), iVar4 != local_18)) {
              local_5 = '\x01';
            }
          }
          local_20 = (**(code **)(*piVar1 + 0x54))();
          FUN_0051667b(&local_20);
          local_20 = (**(code **)(*piVar1 + 0x1c))();
          FUN_0051667b(&local_20);
          local_20 = (**(code **)(*piVar1 + 0x50))();
          FUN_0051667b(&local_20);
          iVar4 = (**(code **)(*piVar1 + 0x50))();
          *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + iVar4;
          local_c = local_c + 1;
        } while (local_c < local_1c);
      }
      local_c = 0;
      local_1c = FUN_00747bf3();
      if (local_1c != 0) {
        do {
          piVar1 = *(int **)(*(int *)(in_ECX + 0x54) + local_c * 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))(&local_14,4);
            (**(code **)(*piVar2 + 0xc))(&local_10,4);
            (**(code **)(*piVar2 + 0xc))(&local_18,4);
            iVar4 = (**(code **)(*piVar1 + 0x24))();
            if (((iVar4 != local_10) || (iVar4 = (**(code **)(*piVar1 + 0x28))(), iVar4 != local_14)
                ) || (iVar4 = (**(code **)(*piVar1 + 0x1c))(), iVar4 != local_18)) {
              local_5 = '\x01';
            }
          }
          local_20 = (**(code **)(*piVar1 + 0x28))();
          FUN_0051667b(&local_20);
          local_20 = (**(code **)(*piVar1 + 0x24))();
          FUN_0051667b(&local_20);
          local_20 = (**(code **)(*piVar1 + 0x1c))();
          FUN_0051667b(&local_20);
          iVar4 = (**(code **)(*piVar1 + 0x1c))();
          *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + iVar4;
          local_c = local_c + 1;
        } while (local_c < local_1c);
      }
    }
    else {
      local_5 = '\x01';
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    if ((DAT_00c4d2b4 != (int *)0x0) && (local_5 != '\0')) {
      (**(code **)(*DAT_00c4d2b4 + 0x18))(in_ECX + 0x9c);
    }
    uVar5 = 1;
  }
  return uVar5;
}


