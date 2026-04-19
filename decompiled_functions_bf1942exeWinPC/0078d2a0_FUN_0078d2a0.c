// Function: FUN_0078d2a0
// Address: 0078d2a0


uint __thiscall FUN_0078d2a0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2[1];
  if ((((uVar1 >> 0xd & 1) == 0) || (param_2 == (int *)0xffffffdc)) || (param_2[10] == 0)) {
    return uVar1 & 0xffffff00;
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    return CONCAT31((uint3)(uVar1 >> 0x1b),1);
  }
  iVar2 = (**(code **)(*param_2 + 0x2c))();
  if (((*(int *)(param_1 + 4) == iVar2) || (iVar2 == 0)) &&
     ((((uint)param_2[1] >> 4 & 1) == 0 && (((uint)param_2[1] >> 6 & 1) == 0)))) {
    return 1;
  }
  return 0;
}


