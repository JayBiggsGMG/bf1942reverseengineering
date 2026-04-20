/*
 * Program: Battlefield 1942
 * Function: FUN_0026c894
 * Entry: 0026c894
 * Naming: address-based
 */


void FUN_0026c894(int param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t sVar1;
  size_t sVar2;
  char acStack_270 [128];
  char acStack_1f0 [256];
  undefined1 auStack_f0 [240];
  
  if (*param_4 != '\0') {
    sVar1 = _strlen(param_4);
    if (0x80 < (int)sVar1) {
      return;
    }
    _strcpy(acStack_270,param_4);
    sVar2 = _strlen((char *)(param_1 + 0x48));
    _gs_encrypt(param_1 + 0x48,sVar2,acStack_270,sVar1);
    _gs_encode(acStack_270,sVar1,auStack_f0);
    _sprintf(acStack_1f0,"\\validate\\%s\\weight\\%d",auStack_f0,
             (ulonglong)*(uint *)(param_1 + 0x104));
    FUN_0026c3f4(param_1,param_2,param_3,acStack_1f0);
  }
  _sprintf(acStack_1f0,"\\final\\");
  FUN_0026c3f4(param_1,param_2,param_3,acStack_1f0);
  FUN_0026c33c(param_1,param_2,param_3);
  return;
}


