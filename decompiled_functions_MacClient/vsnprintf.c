/*
 * Program: Battlefield 1942
 * Function: _vsnprintf
 * Entry: 00798890
 * Naming: semantic
 */


int _vsnprintf(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  uint uVar1;
  char *local_20;
  size_t local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = param_1;
  local_1c = param_2;
  uVar1 = FUN_00797760(___StringWrite,&local_20,param_3,param_4);
  if (param_1 != (char *)0x0) {
    if (uVar1 < param_2) {
      param_1[uVar1] = '\0';
    }
    else if (param_2 != 0) {
      param_1[param_2 - 1] = '\0';
    }
  }
  return uVar1;
}


