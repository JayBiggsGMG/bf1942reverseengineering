/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd901
 * Entry: 004cd901
 * Naming: address-based
 */


undefined4 FUN_004cd901(char *param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  char *in_EDX;
  
  if ((((in_ECX == 0) || (in_EDX == (char *)0x0)) || (*in_EDX == '\0')) ||
     ((param_1 == (char *)0x0 || (*param_1 == '\0')))) {
    uVar1 = 0;
  }
  else {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      param_2 = param_1;
    }
    if (param_3 == (char *)0x0) {
      param_3 = "application/octet-stream";
    }
    uVar1 = FUN_004d2243(param_1,param_2,param_3);
  }
  return uVar1;
}


