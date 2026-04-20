/*
 * Program: BF1942_r.exe
 * Function: FUN_0075cd25
 * Entry: 0075cd25
 * Naming: address-based
 */


void FUN_0075cd25(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  iVar2 = *(int *)(in_ECX + 0x338);
  local_4 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)(((iVar1 % iVar2) * iVar2 + local_4 % iVar2) * 0x50 +
                          *(int *)(in_ECX + 0x334));
          if ((int *)piVar3[6] != (int *)0x0) {
            (**(code **)(*(int *)piVar3[6] + 4))();
            piVar3[6] = 0;
          }
          if (piVar3[2] != 0) {
            thunk_FUN_00494f9e(piVar3[2]);
            piVar3[2] = 0;
          }
          if (piVar3[3] != 0) {
            thunk_FUN_00494f9e(piVar3[3]);
            piVar3[3] = 0;
          }
          if (*piVar3 != 0) {
            thunk_FUN_00494f3a(*piVar3);
            *piVar3 = 0;
          }
          if (piVar3[1] != 0) {
            thunk_FUN_00494f3a(piVar3[1]);
            piVar3[1] = 0;
          }
          iVar2 = *(int *)(in_ECX + 0x338);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      local_4 = local_4 + 1;
      iVar2 = *(int *)(in_ECX + 0x338);
    } while (local_4 < iVar2);
  }
  return;
}


