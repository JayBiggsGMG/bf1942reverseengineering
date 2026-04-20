/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbac2
 * Entry: 004cbac2
 * Naming: address-based
 */


void FUN_004cbac2(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EDX;
  undefined4 *puVar3;
  undefined4 local_24 [6];
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = in_EDX;
  iVar1 = FUN_004d0bc7();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_004d0bca();
      if ((puVar2[5] == 0) || (iVar1 = FUN_004ccb4c(), iVar1 != 0)) {
        if (((puVar2[5] == 0) || (iVar1 = FUN_004ccc38(), iVar1 != 0)) &&
           ((local_c == 0 || (puVar2[4] == local_c)))) {
          puVar3 = local_24;
          for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_004d0e41();
          FUN_004cb952();
          if (local_c != 0) {
            return;
          }
        }
        else {
          local_8 = local_8 + 1;
        }
      }
      else {
        FUN_004cab7f();
        FUN_004d0e41();
      }
      iVar1 = FUN_004d0bc7();
    } while (local_8 < iVar1);
  }
  return;
}


