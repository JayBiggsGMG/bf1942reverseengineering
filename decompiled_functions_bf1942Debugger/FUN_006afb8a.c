/*
 * Program: BF1942_r.exe
 * Function: FUN_006afb8a
 * Entry: 006afb8a
 * Naming: address-based
 */


undefined4 FUN_006afb8a(void)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (-1 < *(int *)(in_ECX + 0x20)) {
    piVar1 = (int *)FUN_006af71c(*(int *)(in_ECX + 0x20));
    if ((piVar1 != (int *)0x0) && (-1 < *piVar1)) {
      *(int *)(in_ECX + 0x18) = *piVar1;
    }
  }
  return *(undefined4 *)(in_ECX + 0x18);
}


