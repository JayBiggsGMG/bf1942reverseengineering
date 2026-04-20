/*
 * Program: BF1942_r.exe
 * Function: FUN_0052988c
 * Entry: 0052988c
 * Naming: address-based
 */


void FUN_0052988c(float param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x110) != '\x01') {
    iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (iVar1 != 0) {
      param_1 = *(float *)(in_ECX + 0x38) - param_1;
      if (param_1 < 0.001 != (param_1 == 0.001)) {
        param_1 = 0.0;
      }
      FUN_00529230(param_1);
      *(float *)(in_ECX + 0x38) = param_1;
    }
  }
  return;
}


