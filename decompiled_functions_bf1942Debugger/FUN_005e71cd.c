/*
 * Program: BF1942_r.exe
 * Function: FUN_005e71cd
 * Entry: 005e71cd
 * Naming: address-based
 */


void FUN_005e71cd(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int *local_10;
  int local_c;
  int *local_8;
  
  piVar3 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x2c);
  }
  local_c = in_ECX;
  local_8 = piVar3;
  if (piVar3 != *(int **)(param_1 + 0x2c)) {
    do {
      if (*(int *)(piVar3[2] + 0x10) != *(int *)(in_ECX + 0x70)) {
        *(int *)(piVar3[2] + 0x10) = *(int *)(in_ECX + 0x70);
        piVar1 = *(int **)(piVar3[2] + 0xc);
        local_8 = piVar3;
        if ((*(undefined4 **)(in_ECX + 0x28) == (undefined4 *)0x0) ||
           (cVar2 = (**(code **)**(undefined4 **)(in_ECX + 0x28))(piVar1), cVar2 != '\0')) {
          iVar4 = FUN_005e603a();
          if (iVar4 == 1) {
            local_8 = piVar1;
            FUN_005e6ea2(&local_8);
          }
          else {
            (**(code **)(*piVar1 + 0x3c))();
            (**(code **)(*piVar1 + 0x44))();
            local_10 = piVar1;
            FUN_005e6ea2(&local_10);
            piVar3 = local_8;
            in_ECX = local_c;
          }
        }
      }
      piVar3 = (int *)*piVar3;
      local_8 = piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x2c));
  }
  piVar3 = (int *)(param_1 + 8);
  if (*piVar3 != 0) {
    iVar4 = 4;
    do {
      if (*(int *)*piVar3 != 0) {
        FUN_005e71cd((int *)*piVar3);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


