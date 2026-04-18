// Function: FUN_0047e710
// Address: 0047e710


undefined4 __fastcall FUN_0047e710(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 4) == 2) {
    return 1;
  }
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar4 = (int)pcVar3 - (int)(param_2 + 1);
  piVar1 = (int *)(param_1 + 0x114);
  iVar5 = FUN_0047e6c0();
  if (iVar5 == 0) {
    return 0;
  }
  pcVar3 = (char *)(*(int *)(param_1 + 0x118) + *piVar1);
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x118) + uVar4;
  *(int *)(param_1 + 0x118) = iVar5;
  *(undefined1 *)(iVar5 + *piVar1) = 0xd;
  iVar5 = *(int *)(param_1 + 0x118) + 1;
  *(int *)(param_1 + 0x118) = iVar5;
  *(undefined1 *)(iVar5 + *piVar1) = 10;
  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  return 1;
}


