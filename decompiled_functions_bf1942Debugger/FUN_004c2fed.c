/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2fed
 * Entry: 004c2fed
 * Naming: address-based
 */


void FUN_004c2fed(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 *puVar1;
  size_t sVar2;
  int *in_ECX;
  char *_Format;
  undefined4 uVar3;
  char local_208 [516];
  
  if (*in_ECX != 0) {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      sprintf(local_208,"SETCHANKEY %s :");
    }
    else {
      sprintf(local_208,"SETCKEY %s %s :");
    }
    if (0 < param_2) {
      param_4 = param_4 - (int)param_3;
      do {
        puVar1 = *(undefined1 **)(param_4 + (int)param_3);
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_00af4230;
        }
        uVar3 = *param_3;
        _Format = "\\%s\\%s";
        sVar2 = strlen(local_208);
        sprintf(local_208 + sVar2,_Format,uVar3,puVar1);
        param_3 = param_3 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_004cc074();
  }
  return;
}


