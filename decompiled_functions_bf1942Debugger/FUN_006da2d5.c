/*
 * Program: BF1942_r.exe
 * Function: FUN_006da2d5
 * Entry: 006da2d5
 * Naming: address-based
 */


void FUN_006da2d5(int param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_2 == '\0') {
    FUN_006d9bd6(0,0);
  }
  else {
    iVar1 = FUN_006d8686();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x2c))(*(undefined4 *)(in_ECX + 0x98),0);
      for (piVar2 = *(int **)(param_1 + 4); piVar2 != *(int **)(param_1 + 8); piVar2 = piVar2 + 1) {
        DAT_00bfdedd = '\x01' - (*(char *)(*piVar2 + 0x5c) != -1);
        FUN_006d813b(*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c));
      }
      DAT_00bfdedd = 1;
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x30))();
      FUN_006d9bd6(0,0);
    }
  }
  return;
}


