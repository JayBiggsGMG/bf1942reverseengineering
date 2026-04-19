// Function: FUN_005b1fc0
// Address: 005b1fc0


void __thiscall
FUN_005b1fc0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x704 + param_3 * 4) = 0;
  uVar2 = FUN_00627900(param_4);
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_2 + 4);
    if ((iVar1 == 0) || ((uint)((*(int *)(param_2 + 8) - iVar1) / 0x98) <= uVar3)) break;
    DAT_009ab668 = param_4;
    FUN_005b14c0(0,iVar4 + iVar1,uVar2,param_5,param_3,2,param_6);
    uVar3 = uVar3 + 1;
    DAT_009ab668 = 0;
    iVar4 = iVar4 + 0x98;
  }
  return;
}


