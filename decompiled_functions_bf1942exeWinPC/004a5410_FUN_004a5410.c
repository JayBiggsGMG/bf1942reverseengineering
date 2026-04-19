// Function: FUN_004a5410
// Address: 004a5410


undefined4 __thiscall FUN_004a5410(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_005829c0(*(undefined4 *)((int)param_1 + 0x2d),8);
  FUN_00582700(param_1 + 3,*(int *)((int)param_1 + 0x2d) << 3);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0x31),8);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


