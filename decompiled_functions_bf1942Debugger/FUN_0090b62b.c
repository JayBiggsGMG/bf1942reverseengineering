/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b62b
 * Entry: 0090b62b
 * Naming: address-based
 */


bool FUN_0090b62b(int *param_1,int *param_2)

{
  char cVar1;
  char local_5;
  
  local_5 = param_2 != (int *)0x0;
  cVar1 = (**(code **)(*param_1 + 0x38))(&local_5,&DAT_00bc0668);
  if (cVar1 != '\0') {
    if (local_5 == '\0') {
      return true;
    }
    cVar1 = (**(code **)(*param_2 + 0x38))();
    if ((cVar1 != '\0') && (cVar1 = FUN_0090b993(param_1,param_2[3]), cVar1 != '\0')) {
      cVar1 = FUN_0090b62b(param_1,param_2[2]);
      return cVar1 != '\0';
    }
  }
  return false;
}


