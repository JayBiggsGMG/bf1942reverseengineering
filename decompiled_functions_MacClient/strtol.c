/*
 * Program: Battlefield 1942
 * Function: _strtol
 * Entry: 0079dbb4
 * Naming: semantic
 */


long _strtol(char *param_1,char **param_2,int param_3)

{
  uint uVar1;
  int local_30;
  uint local_2c;
  int local_28 [2];
  char *local_20;
  undefined4 local_1c;
  
  local_1c = 0;
  local_20 = param_1;
  uVar1 = ___strtoul(param_3,0xffffffff7fffffff,___StringRead,&local_20,&local_30,&local_2c,local_28
                    );
  if (param_2 != (char **)0x0) {
    *param_2 = param_1 + local_30;
  }
  if (((local_28[0] == 0) && ((local_2c != 0 || (uVar1 < 0x80000000)))) &&
     ((local_2c == 0 || (uVar1 < 0x80000001)))) {
    if (local_2c != 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    *(undefined4 *)PTR_DAT_00951754 = 0x22;
    uVar1 = 0x7fffffff - ((int)(-local_2c | local_2c) >> 0x1f);
  }
  return uVar1;
}


