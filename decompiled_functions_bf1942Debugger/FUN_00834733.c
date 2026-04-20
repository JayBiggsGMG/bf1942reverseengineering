/*
 * Program: BF1942_r.exe
 * Function: FUN_00834733
 * Entry: 00834733
 * Naming: address-based
 */


int FUN_00834733(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(in_ECX + 0x154) = (float)fVar2;
  if ((*(char *)(*(int *)(in_ECX + 0x17c) + 5) == '\0') ||
     (*(char *)(*(int *)(in_ECX + 0x17c) + 0x50) != '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 6) = 0;
  }
  else {
    FUN_00833c52(param_2,param_3);
  }
  return *(int *)(in_ECX + 0x17c) + 0x38;
}


