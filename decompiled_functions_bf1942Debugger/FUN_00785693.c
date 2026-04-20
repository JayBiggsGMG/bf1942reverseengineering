/*
 * Program: BF1942_r.exe
 * Function: FUN_00785693
 * Entry: 00785693
 * Naming: address-based
 */


void FUN_00785693(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  if (*(uint *)(in_ECX + 0x54) == 0) {
    return;
  }
  if ((*(uint *)(in_ECX + 0x54) & 2) == 0) goto LAB_00785709;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 1) {
    iVar2 = 3;
LAB_007856d6:
    local_8 = 0;
  }
  else {
    if (iVar1 == 2) {
      iVar2 = 2;
      goto LAB_007856d6;
    }
    if (iVar1 == 3) {
      iVar2 = 1;
      goto LAB_007856d6;
    }
    if (iVar1 == 4) {
      iVar2 = 0;
      goto LAB_007856d6;
    }
    iVar2 = in_ECX;
    local_8 = in_ECX;
    if (iVar1 == 5) {
      local_8 = -0x40400000;
      iVar2 = 0;
    }
  }
  (**(code **)(*DAT_00c549c8 + 0x44))(iVar2);
  thunk_FUN_004718af(local_8);
  (**(code **)(*DAT_00c549c8 + 0x24))();
LAB_00785709:
  if ((*(byte *)(in_ECX + 0x54) & 4) != 0) {
    if (*(char *)(in_ECX + 0x10) == '\0') {
      (**(code **)(*DAT_00c54458 + 0x90))();
    }
    else {
      (**(code **)(*DAT_00c54458 + 0x8c))();
    }
  }
  FUN_0077d7a3();
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
  *(undefined1 *)(in_ECX + 0x11) = *(undefined1 *)(in_ECX + 0x10);
  return;
}


