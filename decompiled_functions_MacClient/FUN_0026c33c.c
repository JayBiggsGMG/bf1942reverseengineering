/*
 * Program: Battlefield 1942
 * Function: FUN_0026c33c
 * Entry: 0026c33c
 * Naming: address-based
 */


ssize_t FUN_0026c33c(int *param_1,sockaddr *param_2,char *param_3)

{
  size_t sVar1;
  ssize_t sVar2;
  char acStack_60 [96];
  
  sVar1 = _strlen(param_3);
  sVar2 = 0;
  if (sVar1 != 0) {
    param_1[0x38] = param_1[0x38] + 1;
    _sprintf(acStack_60,"\\queryid\\%d.%d",(ulonglong)(uint)param_1[0x37]);
    _strcat(param_3,acStack_60);
    sVar1 = _strlen(param_3);
    sVar2 = _sendto(*param_1,param_3,sVar1,0,param_2,0x10);
    *param_3 = '\0';
  }
  return sVar2;
}


