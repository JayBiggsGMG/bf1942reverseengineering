// Function: FUN_00474cc0
// Address: 00474cc0


char * __fastcall FUN_00474cc0(_union_1226 *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 != (_union_1226 *)0x0) {
    iVar2 = 9;
    bVar3 = true;
    pcVar1 = "hostaddr";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar3 = *param_2 == *pcVar1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar1 + 1;
    } while (bVar3);
    if (bVar3) {
      pcVar1 = inet_ntoa((in_addr)param_1->S_un_b);
      return pcVar1;
    }
    iVar2 = FUN_0047a510();
    if (iVar2 != 0) {
      iVar2 = FUN_0047a510();
      if (iVar2 != 0) {
        return *(char **)(iVar2 + 4);
      }
    }
  }
  return param_3;
}


