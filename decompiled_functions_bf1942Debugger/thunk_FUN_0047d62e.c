/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047d62e
 * Entry: 00404d36
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_0047d62e(char param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x284) == 0) {
    if (*(undefined4 **)(in_ECX + 0x25c) == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)**(undefined4 **)(in_ECX + 0x25c);
    }
    if (piVar4 != *(int **)(in_ECX + 0x25c)) {
      do {
        cVar1 = thunk_FUN_00473362();
        piVar4 = (int *)*piVar4;
        if (cVar1 != '\0') {
          if (piVar4 != (int *)*(int *)(in_ECX + 0x25c)) {
            return (undefined *)(piVar4 + 2);
          }
          break;
        }
      } while (piVar4 != (int *)*(int *)(in_ECX + 0x25c));
    }
    if (param_1 != '\0') {
      if (*(int **)(in_ECX + 0x25c) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = **(int **)(in_ECX + 0x25c);
      }
      if (iVar2 != *(int *)(in_ECX + 0x25c)) {
        return (undefined *)(iVar2 + 8);
      }
    }
    if ((_DAT_00c1db7c & 1) == 0) {
      _DAT_00c1db7c = _DAT_00c1db7c | 1;
      thunk_FUN_0046fa90();
      _atexit((_func_4879 *)&LAB_00ae86bd);
    }
    puVar3 = &DAT_00c1db34;
  }
  else {
    puVar3 = (undefined *)(in_ECX + 0x270);
  }
  return puVar3;
}


