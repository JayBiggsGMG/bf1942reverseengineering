// Function: FUN_00801830
// Address: 00801830


undefined4 __thiscall FUN_00801830(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 4) <= param_2)) {
    return 0;
  }
  iVar2 = param_2 * 0x10;
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4 + iVar2);
  if ((iVar3 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + iVar2 + 8) - iVar3 >> 2 != 0)) {
    iVar3 = FUN_0045baf0(0x14);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_008034f0();
    }
    uVar5 = 0;
    while( true ) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4 + iVar2);
      iVar3 = *(int *)(param_1 + 0x14) + iVar2;
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar1 >> 2) <= uVar5)) break;
      FUN_00803580(*(undefined4 *)(*(int *)(iVar3 + 4) + uVar5 * 4),param_3);
      uVar5 = uVar5 + 1;
    }
    return uVar4;
  }
  return 0;
}


