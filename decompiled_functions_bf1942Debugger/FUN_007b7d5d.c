/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7d5d
 * Entry: 007b7d5d
 * Naming: address-based
 */


void FUN_007b7d5d(char param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') &&
     (*(int *)(DAT_00c1de90 + 0x100) != 3)) {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*DAT_00c06104 + 0x84))();
      if (((iVar2 != 2) && (iVar2 = (**(code **)(*DAT_00c06104 + 0x84))(), iVar2 != 4)) &&
         (iVar2 = (**(code **)(*DAT_00c06104 + 0x84))(), iVar2 != 5)) {
        return;
      }
      *(char *)(in_ECX + 8) = param_1;
      if (*(int *)(iVar1 + 0xac) == 2) {
        if (param_1 == '\0') {
          *(undefined1 *)(in_ECX + 0x30) = 0;
        }
        else if (((*(char *)(in_ECX + 0x30) == '\0') &&
                 (*(int **)(DAT_00c1de90 + 0x6f4) != (int *)0x0)) &&
                ((*(char *)(DAT_00c1de90 + 0x17d) != '\0' &&
                 (piVar3 = (int *)(**(code **)(**(int **)(DAT_00c1de90 + 0x6f4) + 0xc))(0),
                 piVar3 != (int *)0x0)))) {
          (**(code **)(*piVar3 + 0xc))(2);
          *(undefined1 *)(in_ECX + 0x30) = 1;
        }
      }
    }
  }
  else {
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return;
}


