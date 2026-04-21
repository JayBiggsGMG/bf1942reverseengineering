/*
 * Program: Battlefield 1942
 * Function: FUN_00268990
 * Entry: 00268990
 * Naming: address-based
 */


char * FUN_00268990(char *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  float local_50;
  char local_4c [8];
  char local_44 [8];
  char local_3c [11];
  char local_31 [49];
  
  local_50 = 3.0349833e+32;
  builtin_strncpy(local_4c,"unok",5);
  builtin_strncpy(local_44,"ison",5);
  builtin_strncpy(local_3c,"ucount",7);
  pcVar1 = (char *)FUN_00269384();
  local_31[1] = '\0';
  if (*param_1 == '\\') {
    pcVar1 = _strchr(param_1 + 1,0x5c);
    iVar2 = (int)pcVar1 - (int)param_1;
    if (iVar2 < 0x21) {
      pcVar1 = _strncpy(local_31 + 1,param_1 + 1,iVar2 - 1);
      local_31[iVar2] = '\0';
    }
  }
  if (local_31[1] != '\0') {
    iVar2 = _strcmp(local_31 + 1,(char *)&local_50);
    if (iVar2 == 0) {
      pcVar1 = (char *)FUN_00268c7c(param_1,1);
    }
    else {
      iVar2 = _strcmp(local_31 + 1,local_4c);
      if (iVar2 == 0) {
        pcVar1 = (char *)FUN_00268c7c(param_1,0);
      }
      else {
        iVar2 = _strcmp(local_31 + 1,local_44);
        if (iVar2 == 0) {
          pcVar1 = (char *)FUN_00268eb8(param_1,param_3);
        }
        else {
          pcVar1 = (char *)_strcmp(local_31 + 1,local_3c);
          if (pcVar1 == (char *)0x0) {
            pcVar1 = (char *)FUN_00268da8(param_1,param_3);
          }
        }
      }
    }
  }
  return pcVar1;
}


