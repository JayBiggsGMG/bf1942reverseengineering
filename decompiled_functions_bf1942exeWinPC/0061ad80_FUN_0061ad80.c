// Function: FUN_0061ad80
// Address: 0061ad80


uint __fastcall FUN_0061ad80(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    iVar2 = tolower((int)cVar1);
    uVar3 = iVar2 + uVar3 & 0x3ff;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return uVar3;
}


