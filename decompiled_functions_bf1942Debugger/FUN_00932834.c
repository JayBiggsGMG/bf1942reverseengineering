/*
 * Program: BF1942_r.exe
 * Function: FUN_00932834
 * Entry: 00932834
 * Naming: address-based
 */


undefined4 FUN_00932834(void)

{
  int *piVar1;
  byte *in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  if ((piVar1 != (int *)0x0) || (piVar1 = *(int **)(in_ECX + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  if ((((*(int *)(in_ECX + 4) != 0) && (*(int *)(in_ECX + 8) != 0)) &&
      (piVar1 = *(int **)(in_ECX + 0xc), piVar1 != (int *)0x0)) && ((*in_ECX & 1) == 0)) {
    (**(code **)(*piVar1 + 0x70))(piVar1,*(int *)(in_ECX + 8),0,0,*(int *)(in_ECX + 4),0);
  }
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return 0;
}


