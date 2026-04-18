// Function: FUN_004a4bd0
// Address: 004a4bd0


undefined4 __thiscall FUN_004a4bd0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_005829c0(*(undefined1 *)(param_1 + 3),8);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0xd),8);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0xe),8);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0xf),8);
  FUN_005829c0(*(undefined1 *)(param_1 + 4),8);
  FUN_00582700((int)param_1 + 0x11,0x20);
  FUN_00582a50(*(undefined4 *)((int)param_1 + 0x15),0,4);
  FUN_00582a50(*(undefined4 *)((int)param_1 + 0x19),0,3);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


