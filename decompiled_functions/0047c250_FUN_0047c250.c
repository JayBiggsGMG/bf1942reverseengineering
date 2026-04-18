// Function: FUN_0047c250
// Address: 0047c250


char * FUN_0047c250(size_t *param_1)

{
  int iVar1;
  char cVar2;
  char *in_EAX;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((in_EAX != (char *)0x0) && (*in_EAX == '\\')) {
    uVar5 = 0;
    cVar2 = in_EAX[1];
    while ((cVar2 != '\0' && (cVar2 != '\\'))) {
      iVar1 = uVar5 + 1;
      uVar5 = uVar5 + 1;
      cVar2 = (in_EAX + 1)[iVar1];
    }
    pcVar3 = malloc(uVar5 + 1);
    if (pcVar3 != (char *)0x0) {
      pcVar6 = in_EAX + 1;
      pcVar7 = pcVar3;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar3[uVar5] = '\0';
      *param_1 = uVar5 + 1;
      return pcVar3;
    }
  }
  return (char *)0x0;
}


