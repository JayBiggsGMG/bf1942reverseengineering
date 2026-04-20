/*
 * Program: BF1942_r.exe
 * Function: FUN_00521452
 * Entry: 00521452
 * Naming: address-based
 */


void FUN_00521452(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  char in_DL;
  
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 0xb8))(0);
  }
  (**(code **)(*in_ECX + 100))(0);
  (**(code **)(*in_ECX + 0x78))();
  while (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0) {
    if ((in_DL != '\0') || (iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5), iVar1 == 0)) {
      FUN_00521452();
    }
  }
  return;
}


