/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9822
 * Entry: 00402de7
 * Naming: address-based
 */


void thunk_FUN_004a9822(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d4d0e();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x3c));
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0xa9) == '\0') {
        *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) =
             *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x84);
        *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88);
      }
      *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xd8);
      (**(code **)(*DAT_00c06104 + 0x58))(iVar1,*(undefined4 *)(in_ECX + 0xd8));
      *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x18) = *(undefined4 *)(in_ECX + 0xd8);
    }
  }
  return;
}


