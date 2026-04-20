/*
 * Program: BF1942_r.exe
 * Function: FUN_00529835
 * Entry: 00529835
 * Naming: address-based
 */


void FUN_00529835(float param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x12a) != '\0') || (*(char *)(in_ECX + 0x110) != '\x01')) {
    if (param_1 < 0.001 != (param_1 == 0.001)) {
      param_1 = 0.0;
    }
    FUN_00529230(param_1);
    *(float *)(in_ECX + 0x38) = param_1;
    if (*(float *)(in_ECX + 0x3c) < param_1) {
      *(float *)(in_ECX + 0x3c) = param_1;
    }
  }
  return;
}


