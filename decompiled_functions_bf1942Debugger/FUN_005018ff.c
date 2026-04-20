/*
 * Program: BF1942_r.exe
 * Function: FUN_005018ff
 * Entry: 005018ff
 * Naming: address-based
 */


undefined4 FUN_005018ff(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_2 + 8))(0xc37b);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  if (param_1 == 0xc422) {
    if (param_2 == (int *)0x0) {
      if (*(int **)(in_ECX + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x60) + 4))();
        *(undefined4 *)(in_ECX + 0x60) = 0;
      }
      *(undefined4 *)(in_ECX + 0x60) = 0;
    }
    else {
      uVar2 = (**(code **)(*param_2 + 8))(0xc422);
      if (*(int **)(in_ECX + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x60) + 4))();
        *(undefined4 *)(in_ECX + 0x60) = 0;
      }
      *(undefined4 *)(in_ECX + 0x60) = uVar2;
    }
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_00501987(param_1,param_2);
  }
  return uVar2;
}


