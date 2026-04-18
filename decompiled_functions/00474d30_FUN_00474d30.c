// Function: FUN_00474d30
// Address: 00474d30


int __fastcall FUN_00474d30(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  
  iVar1 = 5;
  bVar3 = true;
  pcVar2 = "ping";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    return (int)*(short *)(param_1 + 6);
  }
  if (param_1 != 0) {
    iVar1 = FUN_0047a510();
    if (iVar1 != 0) {
      iVar1 = FUN_0047a510();
      if (iVar1 != 0) {
        iVar1 = atoi(*(char **)(iVar1 + 4));
        return iVar1;
      }
    }
  }
  return param_3;
}


