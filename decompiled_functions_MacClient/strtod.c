/*
 * Program: Battlefield 1942
 * Function: _strtod
 * Entry: 0079d0c0
 * Naming: semantic
 */


double _strtod(char *param_1,char **param_2)

{
  double dVar1;
  double dVar2;
  int local_30;
  int local_2c;
  char *local_28;
  undefined4 local_24;
  
  local_24 = 0;
  local_28 = param_1;
  dVar1 = (double)___strtold(0xffffffff7fffffff,___StringRead,&local_28,&local_30,&local_2c);
  if (param_2 != (char **)0x0) {
    *param_2 = param_1 + local_30;
  }
  dVar2 = (double)_fabs(dVar1);
  if ((local_2c != 0) ||
     ((dVar1 != 0.0 && ((dVar2 < 2.2250738585072014e-308 || (1.7976931348623157e+308 < dVar2)))))) {
    *(undefined4 *)PTR_DAT_00951754 = 0x22;
  }
  return dVar1;
}


