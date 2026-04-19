// Function: FUN_00607d70
// Address: 00607d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00607d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = 0;
  piVar4 = (int *)(param_3 + 0x10);
  iVar5 = param_2;
  while( true ) {
    iVar1 = *piVar4 * 0x10 + *(int *)(param_2 + 4);
    iVar2 = 1;
    if ((*(float *)(iVar1 + 8) - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c) +
        (*(float *)(*piVar4 * 0x10 + *(int *)(param_2 + 4)) - *(float *)(param_1 + 8)) *
        *(float *)(param_1 + 0x14) +
        (*(float *)(iVar1 + 4) - *(float *)(param_1 + 0xc)) * *(float *)(param_1 + 0x18) <
        _DAT_008c41ac) {
      iVar2 = 2;
    }
    if ((0 < iVar3) && (iVar5 != iVar2)) break;
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    iVar5 = iVar2;
    if (2 < iVar3) {
      return iVar2;
    }
  }
  return 3;
}


