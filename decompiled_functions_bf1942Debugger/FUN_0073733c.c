/*
 * Program: BF1942_r.exe
 * Function: FUN_0073733c
 * Entry: 0073733c
 * Naming: address-based
 */


void FUN_0073733c(int param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  thunk_FUN_0047b1a5(0);
  uVar2 = param_1 + 1;
  FUN_005166f4(uVar2,0);
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 4) + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


