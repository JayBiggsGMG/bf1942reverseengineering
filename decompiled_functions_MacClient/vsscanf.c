/*
 * Program: Battlefield 1942
 * Function: _vsscanf
 * Entry: 0079b494
 * Naming: semantic
 */


int _vsscanf(char *param_1,char *param_2,va_list param_3)

{
  int iVar1;
  char *local_10;
  undefined4 local_c;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = -1;
  }
  else {
    local_c = 0;
    local_10 = param_1;
    iVar1 = FUN_0079948c(___StringRead,&local_10,param_2,param_3);
  }
  return iVar1;
}


