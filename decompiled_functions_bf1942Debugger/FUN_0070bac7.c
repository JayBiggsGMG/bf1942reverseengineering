/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bac7
 * Entry: 0070bac7
 * Naming: address-based
 */


void FUN_0070bac7(char param_1)

{
  int *in_ECX;
  
  if ((char)in_ECX[0x1c] == '\0') {
    (**(code **)(*in_ECX + 0xc))();
  }
  if (param_1 == '\0') {
    FUN_0070912e(0,in_ECX,in_ECX);
    FUN_00708ebf(0,0);
  }
  else {
    FUN_0070b718();
  }
  return;
}


