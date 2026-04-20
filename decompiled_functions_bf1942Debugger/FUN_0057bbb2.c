/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bbb2
 * Entry: 0057bbb2
 * Naming: address-based
 */


int FUN_0057bbb2(void)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)(**(code **)(*in_ECX + 8))(0xc378);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x9c))();
    return (int)cVar1;
  }
  return -1;
}


