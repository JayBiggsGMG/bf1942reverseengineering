/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec7bc
 * Entry: 008ec7bc
 * Naming: address-based
 */


undefined4 FUN_008ec7bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined1 local_24 [32];
  
  if ((in_ECX[9] == 0) || (in_ECX[0xb] == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_008ec646(param_1);
    FUN_009006b7(param_2);
    (**(code **)(*in_ECX + 0x54))(param_1,local_24);
    uVar1 = 1;
  }
  return uVar1;
}


