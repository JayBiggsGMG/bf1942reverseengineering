// Function: FUN_004a40f0
// Address: 004a40f0


undefined4 __thiscall FUN_004a40f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  uVar1 = (**(code **)*param_1)(iVar2);
  FUN_005829c0(uVar1,iVar2);
  FUN_00582700(param_1 + 3,0x200);
  FUN_00582700(param_1 + 0x13,0x200);
  FUN_005829c0(*(undefined1 *)(param_1 + 0x24),8);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0x91),8);
  FUN_005829c0(*(undefined2 *)((int)param_1 + 0x92),0x10);
  FUN_005829c0(*(undefined1 *)(param_1 + 0x25),8);
  FUN_005829c0(*(undefined2 *)((int)param_1 + 0x95),0x10);
  FUN_005829c0(*(undefined2 *)((int)param_1 + 0x97),0x10);
  FUN_005829c0(*(undefined1 *)((int)param_1 + 0x99),8);
  FUN_005829c0(*(undefined4 *)((int)param_1 + 0x9a),0x20);
  FUN_005829c0(param_1[0x23],0x20);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


