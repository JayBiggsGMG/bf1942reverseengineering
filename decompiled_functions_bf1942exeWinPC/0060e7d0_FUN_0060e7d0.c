// Function: FUN_0060e7d0
// Address: 0060e7d0


uint __thiscall FUN_0060e7d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int local_4;
  
  local_4 = param_1;
  puVar3 = (uint *)FUN_0063c8a0(&local_4,&param_2);
  uVar4 = *puVar3;
  if ((uVar4 != *(uint *)(param_1 + 0xc)) &&
     (piVar1 = (int *)(uVar4 + 0x10), uVar4 = 0, *piVar1 != 0)) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x9c);
    *param_3 = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


