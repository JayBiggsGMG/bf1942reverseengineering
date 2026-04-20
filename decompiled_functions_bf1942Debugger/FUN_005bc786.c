/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc786
 * Entry: 005bc786
 * Naming: address-based
 */


void FUN_005bc786(int param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    *(undefined4 *)(in_ECX + 0x198) = 3;
    *(int *)(in_ECX + 0x18c) = param_1;
    *(float *)(in_ECX + 0x188) = *(float *)(in_ECX + 0x188) - param_2;
  }
  return;
}


