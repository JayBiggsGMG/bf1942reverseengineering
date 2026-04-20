/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a172
 * Entry: 0056a172
 * Naming: address-based
 */


void FUN_0056a172(void)

{
  int *piVar1;
  int in_ECX;
  char unaff_SI;
  undefined4 unaff_retaddr;
  
  if (*(int *)(in_ECX + 1000) != -1) {
    piVar1 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x100))(unaff_retaddr);
      if (unaff_SI == '\0') {
        *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) & 0x7f;
      }
      else {
        *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) | 0x80;
      }
    }
  }
  return;
}


