/*
 * Program: BF1942_r.exe
 * Function: FUN_008af4b8
 * Entry: 008af4b8
 * Naming: address-based
 */


void FUN_008af4b8(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  
  FUN_008b015d();
  piVar2 = in_ECX + 5;
  iVar1 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (in_ECX[2] != 0) {
    (**(code **)(*in_ECX + 0x50))(in_ECX[2]);
  }
  return;
}


