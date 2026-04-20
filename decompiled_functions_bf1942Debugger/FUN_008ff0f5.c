/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff0f5
 * Entry: 008ff0f5
 * Naming: address-based
 */


bool FUN_008ff0f5(void)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))();
  piVar1 = (int *)in_ECX[6];
  if (piVar1 != (int *)0x0) {
    FUN_008e8d60();
    (**(code **)(*piVar1 + 0x54))();
  }
  cVar2 = FUN_00900197();
  if (cVar2 != '\0') {
    (**(code **)(*in_ECX + 0xac))();
  }
  return cVar2 != '\0';
}


