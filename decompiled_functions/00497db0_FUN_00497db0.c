// Function: FUN_00497db0
// Address: 00497db0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00497db0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  param_2 = (uint)*(ushort *)(**(int **)(*(int *)(param_2 + 0x10) + 4) + 4);
  local_4 = param_1;
  piVar3 = (int *)FUN_0069a280(&local_4,&param_2);
  uVar2 = _DAT_008d98cc;
  if (*piVar3 != *(int *)(param_1 + 0x24)) {
    iVar1 = *(int *)(*piVar3 + 0x10);
    *(undefined4 *)(iVar1 + 4) = 3;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
  }
  return;
}


