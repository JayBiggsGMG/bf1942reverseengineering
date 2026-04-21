// Function: FUN_0073c1e0
// Address: 0073c1e0


uint __thiscall FUN_0073c1e0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (**(code **)(*DAT_00a89cd8 + 4))();
  if ((param_2 < uVar3) && (-1 < (int)param_2)) {
    iVar1 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(iVar1 + param_2 * 8) = *param_3;
    uVar2 = param_3[1];
    *(undefined4 *)(iVar1 + 4 + param_2 * 8) = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


