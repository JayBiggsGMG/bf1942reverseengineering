/*
 * Program: BF1942_r.exe
 * Function: FUN_00519529
 * Entry: 00519529
 * Naming: address-based
 */


void FUN_00519529(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint local_8;
  
  if ((*(char *)(in_ECX + 0x100) == '\0') && (*(int *)(DAT_00c1c248 + 0x218) != 0)) {
    local_8 = 0;
    iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
    piVar3 = *(int **)(iVar2 + 4);
    if ((piVar3 != (int *)0x0) && (piVar5 = (int *)*piVar3, piVar5 != piVar3)) {
      do {
        piVar3 = (int *)thunk_FUN_004204e0();
        cVar1 = (**(code **)(*piVar3 + 0x58))();
        if ((cVar1 == '\0') && (iVar4 = thunk_FUN_004204e0(), *(char *)(iVar4 + 0x1a8) != '\0')) {
          local_8 = local_8 + 1;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)*(int *)(iVar2 + 4));
    }
    if (*(int *)(in_ECX + 0x58) == 3) {
      if (*(uint *)(in_ECX + 0xfc) <= local_8) {
        *(undefined1 *)(in_ECX + 0x100) = 1;
      }
    }
    else if (*(uint *)(in_ECX + 0xfc) <= local_8) {
      *(undefined1 *)(in_ECX + 0x100) = 1;
      (**(code **)(*(int *)(in_ECX + 0x144) + 0x160))();
      return;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x58);
  if (iVar2 == 3) {
    FUN_0050ec6c(param_1);
  }
  else if (iVar2 == 1) {
    FUN_00517656(param_1);
  }
  else if ((iVar2 == 2) || (iVar2 == 5)) {
    FUN_0051921b(param_1);
  }
  FUN_0051f6cf();
  return;
}


