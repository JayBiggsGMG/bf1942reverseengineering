// Function: FUN_0047eb30
// Address: 0047eb30


void __thiscall FUN_0047eb30(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  iVar2 = FUN_0047e870(param_1);
  if (iVar2 != 0) {
    free(*(void **)(iVar2 + 0xd4));
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
    pcVar4 = malloc((size_t)pcVar3);
    *(char **)(iVar2 + 0xd4) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      for (uVar5 = (uint)pcVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)param_2;
        param_2 = param_2 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar5 = (uint)pcVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar4 = *param_2;
        param_2 = param_2 + 1;
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return;
}


