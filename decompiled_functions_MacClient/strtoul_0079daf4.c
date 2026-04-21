/*
 * Program: Battlefield 1942
 * Function: _strtoul
 * Entry: 0079daf4
 * Naming: semantic
 */


ulong _strtoul(char *param_1,char **param_2,int param_3)

{
  ulong uVar1;
  int local_30;
  int local_2c;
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
  if (local_28[0] == 0) {
    if (local_2c != 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    uVar1 = 0xffffffff;
    *(undefined4 *)PTR_DAT_00951754 = 0x22;
  }
  return uVar1;
}


