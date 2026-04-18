// Function: FUN_00611290
// Address: 00611290


void __thiscall FUN_00611290(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  if (param_1[0x11] < 0) {
    sVar5 = 0;
    iVar2 = 0;
    if (0 < param_1[1]) {
      psVar3 = (short *)*param_1;
      do {
        if (*psVar3 == param_2) goto LAB_006112c7;
        iVar2 = iVar2 + 1;
        psVar3 = psVar3 + 0x74;
        sVar5 = sVar5 + 1;
      } while (iVar2 < param_1[1]);
    }
    sVar5 = -1;
LAB_006112c7:
    iVar2 = (int)sVar5;
    param_1[0x11] = iVar2;
    *(int *)(iVar2 * 0xe8 + 0xdc + *param_1) = iVar2;
    iVar4 = 0;
    if (0 < param_1[1]) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)(*param_1 + 4 + iVar6);
        if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xdc), -1 < iVar1)) {
          *(int *)(*param_1 + iVar6 + 0xdc) = iVar1;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0xe8;
      } while (iVar4 < param_1[1]);
    }
    *(undefined4 *)(iVar2 * 0xe8 + 0xdc + *param_1) = 0xffffffff;
  }
  return;
}


