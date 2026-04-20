/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8c9b
 * Entry: 008e8c9b
 * Naming: address-based
 */


undefined4 FUN_008e8c9b(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      iVar2 = FUN_008e46cd(local_4);
      if (iVar2 != 0) {
        piVar3 = *(int **)(iVar2 + 8);
        if (piVar3 != *(int **)(iVar2 + 0xc)) {
          do {
            iVar1 = *piVar3;
            if (iVar1 != 0) {
              FUN_008e3b7f();
              thunk_FUN_00494f3a(iVar1);
            }
            piVar3 = piVar3 + 1;
          } while (piVar3 != *(int **)(iVar2 + 0xc));
        }
        FUN_008e5a36();
        FUN_008e812f(0,0);
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(in_ECX + 0x60));
  }
  FUN_008e7c79(0);
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
    FUN_008e8c9b();
  }
  return 1;
}


