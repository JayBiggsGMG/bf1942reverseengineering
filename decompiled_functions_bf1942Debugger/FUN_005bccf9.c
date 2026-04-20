/*
 * Program: BF1942_r.exe
 * Function: FUN_005bccf9
 * Entry: 005bccf9
 * Naming: address-based
 */


void FUN_005bccf9(int param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    *(undefined4 *)(in_ECX + 0x198) = 2;
    *(float *)(in_ECX + 0x184) = *(float *)(in_ECX + 0x184) - param_2;
    if (*(char *)(*(int *)(in_ECX + 0x180) + 0x301) == '\x01') {
      FUN_005bcbdc();
    }
    else {
      FUN_005bcb1f();
    }
  }
  return;
}


