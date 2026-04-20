/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9b3d
 * Entry: 007a9b3d
 * Naming: address-based
 */


void FUN_007a9b3d(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if ((piVar1 != (int *)0x0) && (*(char *)(in_ECX + 0x12) != '\0')) {
    iVar3 = piVar1[0x26];
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    if (iVar2 == iVar3) {
      if (*(char *)(in_ECX + 0x10) == '\0') {
        *(undefined1 *)(in_ECX + 0x11) = 0;
        *(undefined4 *)(in_ECX + 0x18) = 0;
        *(undefined1 *)(in_ECX + 0x10) = 1;
        *(undefined4 *)(in_ECX + 0x1c) = 0x40400000;
      }
      *(undefined4 *)(in_ECX + 0x18) = 0;
      FUN_0077bcb4();
      iVar3 = *(int *)(in_ECX + 8) + 1;
      if (*(int *)(in_ECX + 0x14) + 1 <= iVar3) {
        iVar3 = 1;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


