// Function: FUN_0046a370
// Address: 0046a370


undefined4 __thiscall FUN_0046a370(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_2c [20];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  
  if (*(char *)(param_1 + 0x150) != '\0') {
    iStack_10 = param_2;
    iStack_14 = 0x46a389;
    cVar1 = FUN_004686c0();
    if (cVar1 == '\0') {
      iStack_10 = param_2;
      iStack_14 = 0x46a399;
      FUN_00469890();
    }
  }
  iStack_10 = param_2;
  iStack_14 = 0x46a3a5;
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x14))();
  if (piVar2 == (int *)0x0) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
      pcVar3 = "Error: failed  to add player <%s> to buddylist. Couldn\'t locate player.";
    }
    else {
      param_2 = *(int *)(param_2 + 4);
      pcVar3 = "Error: failed  to add player <%s> to buddylist. Couldn\'t locate player.";
    }
  }
  else {
    iStack_14 = 0x46a3d8;
    iStack_14 = (**(code **)(*piVar2 + 0x44))();
    uStack_18 = 0x46a3e0;
    cVar1 = FUN_0046a2a0();
    if (cVar1 != '\0') {
      iStack_14 = param_2;
      uStack_18 = 0x46a425;
      cVar1 = FUN_004686c0();
      if (cVar1 == '\0') {
        iStack_14 = param_2;
        uStack_18 = 0x46a435;
        FUN_00469890();
      }
      return 1;
    }
    iStack_14 = 0x46a3eb;
    param_2 = (**(code **)(*piVar2 + 0x18))();
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    pcVar3 = "Error: failed  to add player <%s> to buddylist";
  }
  FUN_00580eb0(auStack_2c,pcVar3,param_2);
  return 0;
}


