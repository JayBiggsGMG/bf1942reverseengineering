// Original: ciSocketRecv
// Cleaned: ciSocketRecv
// Address: 0x0810C1C0


uint ciSocketRecv(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 4) == 2) || (*(int *)(param_1 + 0x10c) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = ciParseInput(param_1);
    uVar2 = param_1 + 0x120U & (iVar1 == 0) - 1;
  }
  return uVar2;
}

