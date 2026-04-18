// Function: FUN_004a3d70
// Address: 004a3d70


int __thiscall FUN_004a3d70(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint3 uVar2;
  uint3 extraout_var;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar3);
  FUN_005829c0(uVar1,iVar3);
  FUN_005829c0(param_1[3],0x20);
  FUN_005829c0(*(undefined2 *)(param_1 + 4),0x10);
  uVar1 = FUN_00582ab0(*(undefined1 *)((int)param_1 + 0x12));
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if (*(char *)((int)param_1 + 0x12) != '\0') {
    FUN_00582c90((int)param_1 + 0x13);
    FUN_00582c90((int)param_1 + 0x1f);
    uVar2 = extraout_var;
  }
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


