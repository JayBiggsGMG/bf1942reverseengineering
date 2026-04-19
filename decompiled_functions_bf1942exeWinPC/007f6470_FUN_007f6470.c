// Function: FUN_007f6470
// Address: 007f6470


undefined4 __thiscall FUN_007f6470(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (param_3 != (char *)0x0) {
    cVar2 = *param_3;
    pcVar5 = param_3;
    while (cVar2 != '\0') {
      if (cVar2 == '/') {
        return 0;
      }
      if (cVar2 == '\\') {
        return 0;
      }
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar1;
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x18))();
    iVar3 = FUN_007ecc70();
    if (iVar3 == 0) {
      return *(undefined4 *)(param_1 + 8);
    }
    if ((iVar3 < 1) && (*(int **)(param_1 + 4) != (int *)0x0)) {
      uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x40))(param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}


