/*
 * Program: BF1942_r.exe
 * Function: FUN_004c265b
 * Entry: 004c265b
 * Naming: address-based
 */


void FUN_004c265b(int *param_1)

{
  size_t sVar1;
  int *in_ECX;
  char *_Format;
  int iVar2;
  char local_44 [4];
  char local_40;
  char local_3e;
  char local_3c;
  char local_3a;
  char local_38;
  
  if (*in_ECX != 0) {
    strcpy(local_44,"XiXpXsXmXnXtXl");
    local_44[0] = (*param_1 == 0) * '\x02' + '+';
    local_44[2] = (param_1[1] == 0) * '\x02' + '+';
    local_40 = (param_1[2] == 0) * '\x02' + '+';
    local_3e = (param_1[3] == 0) * '\x02' + '+';
    iVar2 = param_1[6];
    local_3c = (param_1[4] == 0) * '\x02' + '+';
    local_3a = (param_1[5] == 0) * '\x02' + '+';
    local_38 = (iVar2 < 1) * '\x02' + '+';
    if (0 < iVar2) {
      _Format = " %d";
      sVar1 = strlen(local_44);
      sprintf(local_44 + sVar1,_Format,iVar2);
    }
    FUN_004cc0e8(in_ECX + 7,"MODE %s %s");
  }
  return;
}


