// Function: FUN_0046a2a0
// Address: 0046a2a0


undefined4 __thiscall FUN_0046a2a0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_30 [20];
  undefined4 uStack_1c;
  
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x13c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x13c);
  }
  for (; puVar2 != *(undefined4 **)(param_1 + 0x13c); puVar2 = (undefined4 *)*puVar2) {
    if (puVar2[2] == param_2) {
      return 0;
    }
  }
  piVar3 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x58))(), cVar1 == '\0')) {
    iVar4 = (**(code **)(*piVar3 + 0x18))();
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_00580eb0(auStack_30,"Adding <%s> (%d) to buddylist",iVar4,param_2);
    FUN_006a7d00();
    uStack_1c = 0x46a330;
    FUN_004698f0();
    (**(code **)(*piVar3 + 0x18))();
    uStack_1c = 0x46a341;
    cVar1 = FUN_004686c0();
    if (cVar1 == '\0') {
      uStack_1c = 0x46a351;
      FUN_00469890();
    }
    FUN_00468740();
    return 1;
  }
  return 0;
}


