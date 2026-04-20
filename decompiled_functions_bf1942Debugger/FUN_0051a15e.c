/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a15e
 * Entry: 0051a15e
 * Naming: address-based
 */


undefined4 FUN_0051a15e(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (0 < iVar1) {
    iVar1 = FUN_0051963e();
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_ECX + 0x88);
    *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + 1;
    FUN_0051a090(iVar1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return 1;
}


