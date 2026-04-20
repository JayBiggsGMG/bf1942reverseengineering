/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004210d0
 * Entry: 004069c9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004210d0(char param_1)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0x198) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = thunk_FUN_00496b1e();
    uVar1 = _DAT_00c4d080;
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(in_ECX + 0xac) != *(int *)(iVar2 + 0xac)) {
      return;
    }
    *(char *)(in_ECX + 0x198) = param_1;
  }
  *(undefined8 *)(in_ECX + 0x1a0) = uVar1;
  return;
}


