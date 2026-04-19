// Function: FUN_00610310
// Address: 00610310


void __fastcall FUN_00610310(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    iVar3 = param_2 + -4 >> 2;
    iVar2 = 2;
    iVar4 = 0;
    iVar5 = iVar4;
    if (2 < iVar3) {
      do {
        iVar4 = iVar2;
        if ((uint)param_1[iVar2] < (uint)param_1[iVar2 + -1]) {
          iVar4 = iVar2 + -1;
        }
        param_1[iVar5] = param_1[iVar4];
        iVar2 = iVar4 * 2 + 2;
        iVar5 = iVar4;
      } while (iVar2 < iVar3);
    }
    if (iVar2 == iVar3) {
      param_1[iVar4] = param_1[iVar3 + -1];
    }
    FUN_0060f580(0,uVar1);
  }
  return;
}


