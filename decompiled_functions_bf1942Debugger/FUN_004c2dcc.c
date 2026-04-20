/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2dcc
 * Entry: 004c2dcc
 * Naming: address-based
 */


void FUN_004c2dcc(int param_1,undefined4 *param_2)

{
  size_t sVar1;
  int *in_ECX;
  undefined1 *puVar2;
  int in_EDX;
  int iVar3;
  char *_Format;
  char *pcVar4;
  char local_20c [516];
  int local_8;
  
  iVar3 = 0;
  if (((*in_ECX != 0) && (param_1 != 0)) && (param_2 != (undefined4 *)0x0)) {
    local_8 = in_EDX;
    strcpy(local_20c,"SETKEY :");
    if (0 < local_8) {
      param_1 = param_1 - (int)param_2;
      do {
        pcVar4 = *(char **)(param_1 + (int)param_2);
        if (pcVar4 == (char *)0x0) {
          return;
        }
        if (*pcVar4 == '\0') {
          return;
        }
        puVar2 = (undefined1 *)*param_2;
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_00af4230;
        }
        _Format = "\\%s\\%s";
        sVar1 = strlen(local_20c);
        sprintf(local_20c + sVar1,_Format,pcVar4,puVar2);
        iVar3 = iVar3 + 1;
        param_2 = param_2 + 1;
      } while (iVar3 < local_8);
    }
    FUN_004cc074();
  }
  return;
}


