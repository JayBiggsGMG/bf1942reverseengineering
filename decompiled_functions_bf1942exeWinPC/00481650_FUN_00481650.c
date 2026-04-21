// Function: FUN_00481650
// Address: 00481650


void __fastcall FUN_00481650(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_404 [257];
  
  local_404[0] = 0x400;
  iVar1 = FUN_00481f20(local_404);
  if (iVar1 != 3) {
    if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 7;
      iVar1 = WSAGetLastError();
      *(int *)(param_1 + 0x44) = iVar1;
      return;
    }
    if (((iVar1 != 0) || (iVar1 = FUN_00482680(local_404[0]), iVar1 != 0)) &&
       (pcVar2 = strstr(*(char **)(param_1 + 0x6c),"\r\n"), pcVar2 != (char *)0x0)) {
      *pcVar2 = '\0';
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar3 = FUN_004815c0();
      if (iVar3 != 0) {
        *(char **)(param_1 + 0x78) = pcVar2 + (2 - iVar1);
        *(undefined4 *)(param_1 + 0xc) = 6;
        FUN_004810d0(0);
      }
    }
  }
  return;
}


