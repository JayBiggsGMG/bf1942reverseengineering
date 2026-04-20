/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8014
 * Entry: 008e8014
 * Naming: address-based
 */


undefined4 FUN_008e8014(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      iVar1 = FUN_008e46cd(local_8);
      if (iVar1 != 0) {
        iVar2 = 0;
        for (piVar3 = *(int **)(iVar1 + 8); piVar3 != *(int **)(iVar1 + 0xc); piVar3 = piVar3 + 1) {
          if (iVar2 == param_1) {
            if (*(int *)(*piVar3 + 0x84) != -1) {
              FUN_008e4715();
            }
            FUN_008e7d34(local_c,piVar3);
            break;
          }
          iVar2 = iVar2 + 1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x60));
  }
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
    FUN_008e8014(param_1);
  }
  return 1;
}


