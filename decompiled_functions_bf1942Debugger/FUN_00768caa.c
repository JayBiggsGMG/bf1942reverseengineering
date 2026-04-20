/*
 * Program: BF1942_r.exe
 * Function: FUN_00768caa
 * Entry: 00768caa
 * Naming: address-based
 */


undefined4 FUN_00768caa(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    if (piVar1[2] != 0) {
      thunk_FUN_00494f9e(piVar1[2]);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x54) + 8) = 0;
LAB_00768ce4:
    uVar3 = 0;
  }
  else {
    if ((*piVar1 == 0) || (piVar1[8] != 0)) {
      piVar1[param_1 * 9 + 8] = piVar1[param_1 * 9 + 8] + -1;
    }
    else {
      cVar2 = (**(code **)(*(int *)(in_ECX + 0x10) + 0x2c))();
      if (cVar2 == '\0') goto LAB_00768ce4;
    }
    uVar3 = 1;
  }
  return uVar3;
}


