// Original: inflateSync
// Cleaned: inflateSync
// Address: 0x08100010


undefined4 inflateSync(undefined4 *param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  
  if ((param_1 == (undefined4 *)0x0) || (piVar1 = (int *)param_1[7], piVar1 == (int *)0x0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    if (*piVar1 != 0xd) {
      *piVar1 = 0xd;
      piVar1[1] = 0;
    }
    iVar7 = param_1[1];
    uVar4 = 0xfffffffb;
    if (iVar7 != 0) {
      pcVar2 = (char *)*param_1;
      uVar6 = *(uint *)(param_1[7] + 4);
      pcVar5 = pcVar2;
      do {
        if (3 < uVar6) break;
        if (*pcVar5 == *(char *)((int)&mark_0 + uVar6)) {
          uVar6 = uVar6 + 1;
        }
        else {
          uVar6 = 4 - uVar6 & (*pcVar5 != '\0') - 1;
        }
        pcVar5 = pcVar5 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *param_1 = pcVar5;
      param_1[1] = iVar7;
      param_1[2] = pcVar5 + (param_1[2] - (int)pcVar2);
      *(uint *)(param_1[7] + 4) = uVar6;
      uVar4 = 0xfffffffd;
      if (uVar6 == 4) {
        uVar4 = param_1[2];
        uVar3 = param_1[5];
        inflateReset(param_1);
        param_1[2] = uVar4;
        param_1[5] = uVar3;
        *(undefined4 *)param_1[7] = 7;
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

