// Function: FUN_00480740
// Address: 00480740


int __fastcall
FUN_00480740(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  
  uVar1 = inet_addr(param_2);
  uVar2 = FUN_00474ca0();
  iVar3 = FUN_0047f810(param_1,uVar1,uVar2);
  if (*param_1 == 0) {
    iVar4 = FUN_0047f400();
    if (iVar4 != 0) {
      return iVar4;
    }
    if (iVar3 == -1) {
      FUN_0047f7d0(param_3,param_5);
    }
    else {
      piVar5 = (int *)FUN_00480990();
      iVar3 = *piVar5;
      *(undefined4 *)(iVar3 + 8) = param_5;
      *(undefined2 *)(iVar3 + 6) = 9999;
      FUN_004809a0();
      FUN_00480d10();
    }
    iVar3 = FUN_00474ca0();
    param_1[0x1c] = iVar3 + -1;
    param_1[0x1d] = 0;
    *param_1 = 3;
    (*(code *)param_1[0x1e])(param_1[0x1f],0,0);
    if (unaff_EBX == 0) {
      FUN_004805e0();
      return 0;
    }
  }
  else if (iVar3 == -1) {
    iVar3 = param_1[0x1c];
    FUN_00474ef0(param_5,param_1[0x25]);
    FUN_00480b40(iVar3);
    if ((*param_1 == 1) || (*param_1 == 2)) {
      param_1[0x26] = param_1[0x26] + 1;
      return 0;
    }
  }
  else {
    piVar5 = (int *)FUN_00480990();
    iVar4 = *piVar5;
    if (iVar3 < param_1[0x1c]) {
      *(undefined4 *)(iVar4 + 8) = param_5;
      *(undefined2 *)(iVar4 + 6) = 9999;
      iVar3 = FUN_0047f860();
      if (iVar3 != -1) {
        *(undefined4 *)(iVar3 * 0x1c + 4 + param_1[2]) = 0;
      }
      FUN_00480b40(param_1[0x1c]);
      FUN_004809a0();
      param_1[0x1c] = param_1[0x1c] + -1;
    }
  }
  return 0;
}


