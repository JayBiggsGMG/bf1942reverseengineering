/*
 * Program: BF1942_r.exe
 * Function: FUN_006e3474
 * Entry: 006e3474
 * Naming: address-based
 */


void FUN_006e3474(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_006e224b();
  cVar1 = FUN_006e2b30(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006e3048(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


