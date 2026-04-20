/*
 * Program: BF1942_r.exe
 * Function: FUN_00958de0
 * Entry: 00958de0
 * Naming: address-based
 */


void FUN_00958de0(char *param_1)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  char *in_ECX;
  char *in_EDX;
  time_t tVar5;
  char *pcVar6;
  char local_214 [512];
  char local_14 [12];
  char *local_8;
  
  local_8 = in_EDX;
  sVar1 = strlen(in_ECX);
  sVar2 = strlen(local_8);
  if (sVar2 + 8 + sVar1 * 2 < 0x200) {
    tVar5 = time((time_t *)0x0);
    srand((uint)tVar5 ^ 0x33333333);
    iVar3 = rand();
    uVar4 = rand();
    sprintf(local_14,"%.8x",iVar3 << 0x10 | uVar4);
    sprintf(local_214,"%s%d%s");
    pcVar6 = param_1;
    strlen(in_ECX);
    FUN_004c14eb(pcVar6);
    strcpy(param_1 + 0x20,local_14);
    param_1 = param_1 + 0x28;
    strlen(local_214);
    FUN_004c14eb(param_1);
  }
  else {
    strcpy(param_1,"CD Key or challenge too long");
  }
  return;
}


