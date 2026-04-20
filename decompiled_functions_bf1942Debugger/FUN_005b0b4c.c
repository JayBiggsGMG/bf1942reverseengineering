/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0b4c
 * Entry: 005b0b4c
 * Naming: address-based
 */


void FUN_005b0b4c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xdc))();
  if (in_ECX[0xb2] < iVar1) {
    piVar2 = (int *)thunk_FUN_004202ba();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
      iVar3 = thunk_FUN_004204e0();
      if ((iVar3 != 0) &&
         (piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x2d4))(0,iVar3);
      }
    }
    in_ECX[0xb2] = iVar1;
  }
  return;
}


