/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd94c
 * Entry: 004cd94c
 * Naming: address-based
 */


undefined4 FUN_004cd94c(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  char *in_EDX;
  
  if ((((in_ECX != 0) && (in_EDX != (char *)0x0)) && (*in_EDX != '\0')) &&
     ((-1 < param_2 && ((param_2 != 0 || (param_1 != 0)))))) {
    uVar1 = FUN_004d22eb();
    return uVar1;
  }
  return 0;
}


