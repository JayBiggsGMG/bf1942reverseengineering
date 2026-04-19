// Function: FUN_004821a0
// Address: 004821a0


char __fastcall FUN_004821a0(int param_1)

{
  char cVar1;
  int *in_EAX;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar3 = *in_EAX;
  if (*(int *)(iVar3 + 0xc) == 0) {
    return '\x01';
  }
  if ((*(int *)(*(int *)(param_1 + 0xfc) + 0xc) == 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pcVar5 = *(char **)(iVar3 + 8);
    cVar1 = *pcVar5;
    while (iVar3 = (int)cVar1, iVar3 != 0) {
      pcVar2 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",iVar3);
      if (pcVar2 == (char *)0x0) {
        if (iVar3 == 0x20) {
          FUN_004827c0();
        }
        else {
          FUN_00482680(3);
        }
      }
      else {
        FUN_004827c0();
      }
      pcVar2 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar2;
    }
    return '\x01';
  }
  iVar3 = *(int *)(iVar3 + 0xc) - in_EAX[1];
  iVar4 = FUN_00481ff0(iVar3);
  if (iVar4 == -1) {
    return '\0';
  }
  in_EAX[1] = in_EAX[1] + iVar4;
  return (iVar4 != iVar3) + '\x01';
}


