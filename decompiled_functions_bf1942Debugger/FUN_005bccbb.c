/*
 * Program: BF1942_r.exe
 * Function: FUN_005bccbb
 * Entry: 005bccbb
 * Naming: address-based
 */


void FUN_005bccbb(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x198) = 4;
  *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0x2f8);
  *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0x2fc);
  if (param_1 == 0) {
    FUN_005bcb1f();
  }
  else {
    FUN_005bcbdc();
  }
  return;
}


