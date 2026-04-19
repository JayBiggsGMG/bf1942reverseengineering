// Function: FUN_007ecc40
// Address: 007ecc40


void __fastcall FUN_007ecc40(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)(param_1 + -1);
  do {
    pcVar5 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar5 != '\0');
  pcVar5 = param_2;
  for (uVar4 = (uint)((int)pcVar2 - (int)param_2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = (int)pcVar2 - (int)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
  }
  return;
}


