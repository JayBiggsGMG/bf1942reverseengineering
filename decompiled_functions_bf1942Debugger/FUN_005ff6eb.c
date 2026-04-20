/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff6eb
 * Entry: 005ff6eb
 * Naming: address-based
 */


void FUN_005ff6eb(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_005fe49d(param_1,param_2);
  if (param_1 == 4) {
    if (*(int *)(in_ECX + 0x60) != 0) {
      FUN_005fd3a9();
    }
    if (*(char *)(in_ECX + 0x15d) != '\0') {
      return;
    }
  }
  else {
    if (param_1 == 5) {
      *(undefined1 *)(in_ECX + 0x15c) = 0;
      return;
    }
    if (param_1 != 0x13) {
      if (param_1 < 0x14) {
        return;
      }
      if (0x15 < param_1) {
        return;
      }
      *(undefined1 *)(in_ECX + 0x15c) = 0;
      piVar2 = (int *)FUN_004d4ccf();
      if (piVar2 == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(*piVar2 + 0x94))();
      if (cVar1 == '\0') {
        return;
      }
      *(undefined1 *)(in_ECX + 0x15d) = 1;
      return;
    }
    piVar2 = (int *)FUN_004d4ccf();
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x94))(), cVar1 != '\0')) {
      *(undefined1 *)(in_ECX + 0x15d) = 0;
    }
    piVar2 = (int *)thunk_FUN_004202ba();
    if (piVar2 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar2 + 0x14))();
    if (cVar1 == '\0') {
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x15c) = 1;
  return;
}


