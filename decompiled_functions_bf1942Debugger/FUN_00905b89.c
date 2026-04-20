/*
 * Program: BF1942_r.exe
 * Function: FUN_00905b89
 * Entry: 00905b89
 * Naming: address-based
 */


float10 FUN_00905b89(char *param_1)

{
  int *in_ECX;
  int in_EDX;
  float10 fVar1;
  float local_1c;
  float local_18;
  float local_14;
  float local_8;
  
  if (in_EDX == 0) {
    fVar1 = (float10)0.0;
  }
  else {
    fVar1 = (float10)0;
    while( true ) {
      local_8 = (float)fVar1;
      if (*param_1 == '\0') break;
      (**(code **)(*in_ECX + 0x74))((int)*param_1,*(undefined4 *)(in_EDX + 4),&local_1c);
      param_1 = param_1 + 1;
      fVar1 = (float10)local_14 + (float10)local_18 + (float10)local_1c + (float10)local_8;
    }
  }
  return fVar1;
}


