/*
 * Program: BF1942_r.exe
 * Function: FUN_00686c30
 * Entry: 00686c30
 * Naming: address-based
 */


uint FUN_00686c30(void)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int in_EDX;
  
  if ((in_ECX != (int *)0x0) && (in_EDX != 0)) {
    piVar1 = (int *)(**(code **)(*in_ECX + 8))(0x3709a4ff);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xc))();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}


