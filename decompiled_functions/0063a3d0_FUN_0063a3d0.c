// Function: FUN_0063a3d0
// Address: 0063a3d0


void __thiscall FUN_0063a3d0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
  }
  if (uVar3 < param_2) {
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    FUN_00639c50(*(undefined4 *)(param_1 + 8),param_2 - iVar4,&stack0x00000008);
    return;
  }
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if ((param_2 < (uint)((iVar1 - iVar4) / 0xc)) && (iVar4 + param_2 * 0xc != iVar1)) {
      uVar2 = FUN_0071bb40(iVar1,iVar1,param_2);
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
  }
  return;
}


