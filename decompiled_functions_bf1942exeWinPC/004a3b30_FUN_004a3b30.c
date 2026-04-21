// Function: FUN_004a3b30
// Address: 004a3b30


undefined4 __thiscall FUN_004a3b30(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_005829c0(*(undefined1 *)(param_1 + 3),3);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0xd),4);
  FUN_00582ab0(*(undefined1 *)((int)param_1 + 0xe));
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0x2f),8);
  FUN_005829c0(*(undefined2 *)(param_1 + 0xc),0x10);
  FUN_005829c0(*(undefined2 *)((int)param_1 + 0x32),0x10);
  FUN_005829c0(*(undefined2 *)(param_1 + 0xd),0x10);
  FUN_005829c0(*(undefined2 *)((int)param_1 + 0x36),0x10);
  FUN_00582ab0(*(undefined1 *)(param_1 + 0xe));
  FUN_00582700((int)param_1 + 0xf,0x100);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


