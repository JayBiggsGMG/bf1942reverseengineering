/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004228ec
 * Entry: 0040c360
 * Naming: address-based
 */


undefined4 thunk_FUN_004228ec(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    piVar1 = (int *)thunk_FUN_004202ba();
    if ((piVar1 == (int *)0x0) ||
       (iVar2 = (**(code **)(*piVar1 + 0x34))(), *(int *)(iVar2 + 8) == 0)) {
      *(undefined4 *)(in_ECX + 100) = 0;
      *(undefined4 *)(in_ECX + 0x68) = 0;
    }
    else {
      if (*(int **)(in_ECX + 100) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 100) + 0x98))(5);
        (**(code **)(**(int **)(in_ECX + 100) + 0x98))(3);
      }
      *(undefined4 *)(in_ECX + 0x6c) = param_2;
      piVar3 = (int *)thunk_FUN_0042029c();
      *(int **)(in_ECX + 100) = piVar3;
      (**(code **)(*piVar3 + 0x98))(2);
      (**(code **)(**(int **)(in_ECX + 100) + 0x98))(4);
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (*(int **)(iVar2 + 4) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = **(int **)(iVar2 + 4);
      }
      *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return 1;
}


