// Function: FUN_0046edc0
// Address: 0046edc0


void __thiscall FUN_0046edc0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  pcVar2 = (char *)(param_1 + 0x55);
  if (*(char *)(param_1 + 0x55) == '\0') {
    FUN_0046ed20();
  }
  iVar6 = param_2 - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar6] = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = param_3;
  } while (cVar1 != '\0');
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = (int)pcVar3 - (int)param_3;
  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar3 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (*pcVar3 != '\0');
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar2 = *param_3;
    param_3 = param_3 + 1;
    pcVar2 = pcVar2 + 1;
  }
  return;
}


