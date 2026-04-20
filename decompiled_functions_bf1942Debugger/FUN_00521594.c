/*
 * Program: BF1942_r.exe
 * Function: FUN_00521594
 * Entry: 00521594
 * Naming: address-based
 */


void FUN_00521594(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  char in_DL;
  
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 200))();
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(0xc42c,0xc42c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  (**(code **)(*in_ECX + 0x78))();
  while (piVar1 = (int *)thunk_FUN_0042029c(), piVar1 != (int *)0x0) {
    if ((in_DL != '\0') || (iVar2 = (**(code **)(*piVar1 + 8))(0xc4c5), iVar2 == 0)) {
      FUN_00521594();
    }
  }
  return;
}


