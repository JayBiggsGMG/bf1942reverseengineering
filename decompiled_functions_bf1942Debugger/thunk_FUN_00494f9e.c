/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00494f9e
 * Entry: 00403436
 * Naming: address-based
 */


void thunk_FUN_00494f9e(int param_1)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (((DVar2 == DAT_00c1de80) && (DAT_00c4ff18 != 0)) && (uVar3 = 0, DAT_00c4ff18 != 0)) {
    do {
      cVar1 = FUN_00691f19(param_1);
      if (cVar1 != '\0') {
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00c4ff18);
  }
  FUN_00616dd4();
  return;
}


