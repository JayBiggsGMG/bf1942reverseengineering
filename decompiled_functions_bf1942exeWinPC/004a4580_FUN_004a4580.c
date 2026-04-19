// Function: FUN_004a4580
// Address: 004a4580


undefined4 __thiscall FUN_004a4580(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_005829c0(*(undefined1 *)(param_1 + 3),8);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0xd),8);
  puVar3 = (undefined2 *)((int)param_1 + 0x36);
  param_1 = (undefined4 *)((int)param_1 + 0xe);
  iVar2 = 10;
  do {
    FUN_005829c0(*param_1,0x20);
    FUN_005829c0(*puVar3,0x10);
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


