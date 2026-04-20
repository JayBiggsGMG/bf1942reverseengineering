/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042dbc5
 * Entry: 00408f71
 * Naming: address-based
 */


void thunk_FUN_0042dbc5(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    thunk_FUN_0042dc58(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&stack0x00000008);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    thunk_FUN_0042df77(&param_1,*(int *)(in_ECX + 4) + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}


