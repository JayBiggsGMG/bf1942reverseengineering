/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf935
 * Entry: 004cf935
 * Naming: address-based
 */


void FUN_004cf935(undefined4 param_1)

{
  char *pcVar1;
  char *in_ECX;
  undefined4 in_EDX;
  int iVar2;
  undefined4 uVar3;
  char local_40 [32];
  char local_20 [8];
  char local_18 [8];
  char local_10 [8];
  char local_8 [4];
  
  builtin_strncpy(local_8,"uok",4);
  builtin_strncpy(local_10,"unok",5);
  builtin_strncpy(local_18,"ison",5);
  builtin_strncpy(local_20,"ucount",7);
  FUN_004ceff7(in_ECX,in_EDX);
  local_40[0] = '\0';
  if (*in_ECX == '\\') {
    pcVar1 = strchr(in_ECX + 1,0x5c);
    iVar2 = (int)pcVar1 - (int)in_ECX;
    if (iVar2 < 0x21) {
      strncpy(local_40,in_ECX + 1,iVar2 - 1);
      local_40[iVar2 + -1] = '\0';
    }
    if (local_40[0] != '\0') {
      iVar2 = strcmp(local_40,local_8);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = strcmp(local_40,local_10);
        if (iVar2 != 0) {
          iVar2 = strcmp(local_40,local_18);
          if (iVar2 == 0) {
            FUN_004cf375(in_ECX,param_1);
            return;
          }
          iVar2 = strcmp(local_40,local_20);
          if (iVar2 != 0) {
            return;
          }
          FUN_004cf2b7(in_ECX,param_1);
          return;
        }
        uVar3 = 0;
      }
      FUN_004cf1f1(in_ECX,uVar3);
    }
  }
  return;
}


