/*
 * Program: BF1942_r.exe
 * Function: FUN_0060347b
 * Entry: 0060347b
 * Naming: address-based
 */


undefined4 FUN_0060347b(int param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (*(int *)(in_ECX + 0x38) == 1) {
    uVar1 = *(undefined4 *)(in_ECX + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x18);
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_ECX + 0x38);
  return 1;
}


