/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7490
 * Entry: 005e7490
 * Naming: address-based
 */


void FUN_005e7490(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
    local_c = (int *)**(undefined4 **)(param_1 + 0x2c);
  }
  local_8 = in_ECX;
  if (local_c != *(int **)(param_1 + 0x2c)) {
    do {
      iVar1 = local_c[2];
      piVar2 = *(int **)(iVar1 + 0xc);
      if (((*(byte *)(piVar2 + 1) & 2) != 0) && (*(int *)(iVar1 + 0x10) != *(int *)(local_8 + 0x70))
         ) {
        *(int *)(iVar1 + 0x10) = *(int *)(local_8 + 0x70);
        iVar1 = FUN_005e603a();
        if (iVar1 == 1) {
          local_10 = piVar2;
          FUN_005e6ea2(&local_10);
        }
        else {
          (**(code **)(*piVar2 + 0x3c))();
          (**(code **)(*piVar2 + 0x44))();
          local_10 = piVar2;
          FUN_005e6ea2(&local_10);
        }
      }
      local_c = (int *)*local_c;
    } while (local_c != (int *)*(int *)(param_1 + 0x2c));
  }
  piVar2 = (int *)(param_1 + 8);
  if (*piVar2 != 0) {
    iVar1 = 4;
    do {
      if (*(int *)*piVar2 != 0) {
        FUN_005e7490((int *)*piVar2);
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


