// Function: FUN_00694af0
// Address: 00694af0


undefined4 __thiscall FUN_00694af0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  if (param_1[8] == 0) {
    iVar2 = *(int *)(param_2 * 0x38 + 0xc + param_1[0x26]);
    if (iVar2 != 0) {
      FUN_0045bb60(iVar2);
    }
    *(undefined4 *)(param_2 * 0x38 + 0xc + param_1[0x26]) = 0;
    return 0;
  }
  piVar1 = (int *)(param_2 * 0x38 + param_1[0x26]);
  if ((*piVar1 == 0) || (piVar1[0xc] != 0)) {
    piVar1[0xc] = piVar1[0xc] + -1;
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x44))(param_2);
    if (cVar3 == '\0') {
      return 0;
    }
    *(undefined1 *)(param_2 * 0x38 + 0x35 + param_1[0x26]) = 1;
    cVar3 = FUN_00694320();
    if ((cVar3 != '\0') && (DAT_009a2394 != 0)) {
      (**(code **)(param_1[5] + 0x24))();
      return 1;
    }
  }
  return 1;
}


