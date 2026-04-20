/*
 * Program: BF1942_r.exe
 * Function: FUN_00801072
 * Entry: 00801072
 * Naming: address-based
 */


undefined4 FUN_00801072(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) != *(int *)(in_ECX + 0x2c)) && (param_1 != 0x1b)) {
    uVar1 = FUN_0082cf83();
    return uVar1;
  }
  return 0xffffffff;
}


