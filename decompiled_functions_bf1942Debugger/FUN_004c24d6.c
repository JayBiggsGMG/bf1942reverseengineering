/*
 * Program: BF1942_r.exe
 * Function: FUN_004c24d6
 * Entry: 004c24d6
 * Naming: address-based
 */


void FUN_004c24d6(char *param_1,int param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  undefined4 in_EDX;
  char *pcVar2;
  undefined1 local_14 [4];
  int *local_10;
  char *local_c;
  int local_8;
  
  if (((*in_ECX != 0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    if (param_2 == 0) {
      pcVar2 = "PRIVMSG %s :%s";
    }
    else if (param_2 == 1) {
      pcVar2 = "PRIVMSG %s :\x01ACTION %s\x01";
    }
    else if (param_2 == 2) {
      pcVar2 = "NOTICE %s :%s";
    }
    else if (param_2 == 3) {
      pcVar2 = "UTM %s :%s";
    }
    else {
      if (param_2 != 4) {
        return;
      }
      pcVar2 = "ATM %s :%s";
    }
    FUN_004cc0e8(in_ECX + 7,pcVar2);
    puVar1 = (undefined4 *)FUN_004cca78();
    if (puVar1 != (undefined4 *)0x0) {
      local_10 = in_ECX + 0x59;
      local_8 = param_2;
      local_c = param_1;
      FUN_004caf00(*puVar1,local_14,puVar1[0xb],0,in_EDX,0x10);
    }
  }
  return;
}


