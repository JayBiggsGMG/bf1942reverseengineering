/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad766
 * Entry: 004045cf
 * Naming: address-based
 */


undefined4 thunk_FUN_004ad766(int param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char *pcVar3;
  undefined1 auStack_2c [20];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  
  if (*(char *)(in_ECX + 0x154) != '\0') {
    iStack_10 = param_1;
    iStack_14 = 0x4ad77e;
    thunk_FUN_004ad01c();
  }
  iStack_10 = param_1;
  iStack_14 = 0x4ad78a;
  piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x14))();
  if (piVar2 == (int *)0x0) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    pcVar3 = "Error: failed  to add player <%s> to buddylist. Couldn\'t locate player.";
  }
  else {
    iStack_14 = 0x4ad7b3;
    iStack_14 = (**(code **)(*piVar2 + 0x44))();
    uStack_18 = 0x4ad7bb;
    cVar1 = thunk_FUN_004ad5e4();
    if (cVar1 != '\0') {
      iStack_14 = param_1;
      uStack_18 = 0x4ad7fc;
      thunk_FUN_004ad01c();
      return 1;
    }
    iStack_14 = 0x4ad7c6;
    param_1 = (**(code **)(*piVar2 + 0x18))();
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    pcVar3 = "Error: failed  to add player <%s> to buddylist";
  }
  FUN_00601cbf(auStack_2c,pcVar3,param_1);
  FUN_0077e8e5();
  return 0;
}


