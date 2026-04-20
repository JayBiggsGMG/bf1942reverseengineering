// Original: ltoa
// Cleaned: ltoa
// Address: 0x080E0A90


/* ltoa(long, char*, int) */

char * ltoa(long param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_50;
  char acStack_4c [31];
  char acStack_2d [29];
  
  pcVar3 = (char *)0x0;
  if ((((param_2 != (char *)0x0) &&
       (param_2[0] = '0', param_2[1] = '\0', pcVar3 = param_2, param_1 != 0)) && (1 < param_3)) &&
     (param_3 < 0x25)) {
    iVar5 = 0x22;
    acStack_2d[3] = 0;
    uVar4 = param_1;
    if ((param_1 < 0) && (param_3 == 10)) {
      uVar4 = -param_1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 / (uint)param_3) {
      cVar1 = (char)((ulonglong)uVar4 % (ulonglong)(uint)param_3);
      cVar2 = cVar1 + '0';
      if (9 < (uint)((ulonglong)uVar4 % (ulonglong)(uint)param_3)) {
        cVar2 = cVar1 + 'W';
      }
      acStack_4c[iVar5 + -1] = cVar2;
      iVar5 = iVar5 + -1;
    }
    iVar6 = iVar5;
    if ((param_1 < 0) && (param_3 == 10)) {
      iVar6 = iVar5 + -1;
      acStack_4c[iVar5 + -1] = '-';
    }
    uStack_50 = param_1;
    strcpy(param_2,acStack_4c + iVar6);
  }
  return pcVar3;
}

