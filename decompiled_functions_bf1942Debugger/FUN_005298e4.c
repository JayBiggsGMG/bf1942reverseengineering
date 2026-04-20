/*
 * Program: BF1942_r.exe
 * Function: FUN_005298e4
 * Entry: 005298e4
 * Naming: address-based
 */


void FUN_005298e4(float param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x12a) != '\0') || (*(char *)(in_ECX + 0x110) != '\x01')) {
    iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (iVar1 != 0) {
      param_1 = param_1 + *(float *)(in_ECX + 0x38);
      if (*(float *)(in_ECX + 0x3c) < param_1) {
        param_1 = *(float *)(in_ECX + 0x3c);
      }
      FUN_00529230(param_1);
      *(float *)(in_ECX + 0x38) = param_1;
    }
  }
  return;
}


