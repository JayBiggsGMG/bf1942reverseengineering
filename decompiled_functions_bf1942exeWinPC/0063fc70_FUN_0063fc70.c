// Function: FUN_0063fc70
// Address: 0063fc70


undefined4 __thiscall FUN_0063fc70(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_ECX;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  iVar7 = param_2[2];
  iVar3 = param_2[3];
  if (iVar7 == 0) {
    iVar7 = 0x3c;
  }
  if (iVar1 == 0x280) {
    bVar8 = iVar2 == 0x1e0;
  }
  else {
    if (iVar1 != 800) goto LAB_0063fcd4;
    bVar8 = iVar2 == 600;
  }
  if (((bVar8) && (iVar7 == 0x3c)) &&
     ((iVar5 = FUN_0063dbb0(iVar3), iVar5 == 0x10 || (param_1 = extraout_ECX, iVar5 == 0x20)))) {
    return 1;
  }
LAB_0063fcd4:
  piVar6 = *(int **)(param_1 + 0x9c);
  piVar4 = *(int **)(param_1 + 0xa0);
  do {
    if (piVar6 == piVar4) {
      return 0;
    }
    if (((*piVar6 == iVar1) && (piVar6[1] == iVar2)) && (piVar6[3] == iVar7)) {
      uVar9 = FUN_0063dbb0(iVar3);
      piVar6 = (int *)((ulonglong)uVar9 >> 0x20);
      if (piVar6[2] == (int)uVar9) {
        return 1;
      }
    }
    piVar6 = piVar6 + 5;
  } while( true );
}


