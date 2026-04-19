// Function: FUN_004a3eb0
// Address: 004a3eb0


undefined4 __thiscall FUN_004a3eb0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_005829c0(param_1[3],0x20);
  FUN_005829c0(*(undefined2 *)(param_1 + 4),0x10);
  if (*(int *)((int)param_1 + 0x12) < 0x10) {
    FUN_005829c0(*(int *)((int)param_1 + 0x12),4);
    if (*(char *)(param_2 + 0x20) == '\0') {
      return 1;
    }
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
  }
  return 0;
}


