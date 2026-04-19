// Function: FUN_006e3680
// Address: 006e3680


void __thiscall FUN_006e3680(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0') &&
     (*(int *)(DAT_00973ab8 + 0x100) != 3)) {
    iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*DAT_0095f8d4 + 0x84))();
      if (((iVar2 != 2) && (iVar2 = (**(code **)(*DAT_0095f8d4 + 0x84))(), iVar2 != 4)) &&
         (iVar2 = (**(code **)(*DAT_0095f8d4 + 0x84))(), iVar2 != 5)) {
        return;
      }
      *(char *)(param_1 + 8) = param_2;
      if (*(int *)(iVar1 + 0xac) == 2) {
        if (param_2 == '\0') {
          *(undefined1 *)(param_1 + 0x30) = 0;
          return;
        }
        if (((*(char *)(param_1 + 0x30) == '\0') && (*(int **)(DAT_00973ab8 + 0x6f4) != (int *)0x0))
           && ((*(char *)(DAT_00973ab8 + 0x17d) != '\0' &&
               (piVar3 = (int *)(**(code **)(**(int **)(DAT_00973ab8 + 0x6f4) + 0xc))(0),
               piVar3 != (int *)0x0)))) {
          (**(code **)(*piVar3 + 0xc))(2);
          *(undefined1 *)(param_1 + 0x30) = 1;
          return;
        }
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}


