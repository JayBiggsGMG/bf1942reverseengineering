// Function: FUN_00612270
// Address: 00612270


void __thiscall
FUN_00612270(int *param_1,short param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  
  sVar3 = 0;
  iVar1 = 0;
  if (0 < param_1[1]) {
    psVar2 = (short *)*param_1;
    do {
      if (*psVar2 == param_2) goto LAB_00612299;
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 0x74;
      sVar3 = sVar3 + 1;
    } while (iVar1 < param_1[1]);
  }
  sVar3 = -1;
LAB_00612299:
  _param_2 = (int)sVar3;
  if (-1 < _param_2) {
    iVar1 = _param_2 * 0xe8;
    if (*(int *)(*param_1 + 4 + iVar1) != 0) {
      *(undefined4 *)(*param_1 + iVar1 + 0xd0) = param_4;
      *(undefined4 *)(iVar1 + 0xd4 + *param_1) = param_3;
      *(undefined4 *)(iVar1 + 0xd8 + *param_1) = param_5;
      FUN_0044d130(&param_2);
    }
  }
  return;
}


