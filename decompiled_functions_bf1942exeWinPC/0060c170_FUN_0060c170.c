// Function: FUN_0060c170
// Address: 0060c170


uint __thiscall FUN_0060c170(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_4;
  
  local_4 = param_1;
  puVar3 = (uint *)FUN_0063c8a0(&local_4,&param_2);
  uVar5 = *puVar3;
  if ((uVar5 != *(uint *)(param_1 + 0xc)) &&
     (piVar1 = (int *)(uVar5 + 0x10), uVar5 = 0, *piVar1 != 0)) {
    iVar2 = **(int **)(param_1 + 0x5c);
    uVar4 = FUN_0072fcb0(param_3);
    uVar5 = (**(code **)(iVar2 + 0x28))(uVar4);
    return uVar5;
  }
  return uVar5 & 0xffffff00;
}


