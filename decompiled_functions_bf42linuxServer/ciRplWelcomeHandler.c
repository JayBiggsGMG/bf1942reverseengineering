// Original: ciRplWelcomeHandler
// Cleaned: ciRplWelcomeHandler
// Address: 0x08108F20


void ciRplWelcomeHandler(undefined4 *param_1,int param_2)

{
  char *__s2;
  int iVar1;
  
  if (*(int *)(param_2 + 0x24) == 2) {
    __s2 = (char *)**(undefined4 **)(param_2 + 0x20);
    iVar1 = strcasecmp((char *)(param_1 + 0x59),__s2);
    if (iVar1 != 0) {
      strcpy((char *)(param_1 + 0x59),__s2);
    }
    param_1[1] = 0;
    *param_1 = 1;
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1,1,param_1[6],__s2);
    }
  }
  return;
}

