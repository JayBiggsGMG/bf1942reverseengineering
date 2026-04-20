/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8c83
 * Entry: 005e8c83
 * Naming: address-based
 */


int FUN_005e8c83(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa34) == '\0') {
    FUN_005e8bfc(param_1);
    *(undefined4 *)(param_1 + 0xc) = *param_2;
    *(undefined4 *)(param_1 + 0x10) = param_2[1];
    *(undefined4 *)(param_1 + 0x14) = param_2[2];
    *(undefined4 *)(param_1 + 0x18) = param_3;
    FUN_005e8b4d(param_1);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


