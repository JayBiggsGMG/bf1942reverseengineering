/*
 * Program: BF1942_r.exe
 * Function: FUN_007498f2
 * Entry: 007498f2
 * Naming: address-based
 */


undefined4 FUN_007498f2(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    cVar2 = (**(code **)(*in_ECX + 0x68))(&param_1,0,0);
    if ((cVar2 != '\0') && (param_1 != (int *)0x0)) {
      if (param_2 == '\0') {
        (**(code **)(*piVar1 + 0x10))(param_1,in_ECX[7]);
      }
      else {
        (**(code **)(*piVar1 + 0xc))();
      }
      (**(code **)(*in_ECX + 0x6c))();
      return 1;
    }
  }
  return 0;
}


