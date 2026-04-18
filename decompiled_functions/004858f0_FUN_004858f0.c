// Function: FUN_004858f0
// Address: 004858f0


void __thiscall FUN_004858f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_007444a0(&local_4,&param_2);
  if ((*piVar2 != *(int *)(param_1 + 0x58)) && (iVar1 = *(int *)(*piVar2 + 0x10), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x40) = 1;
  }
  return;
}


