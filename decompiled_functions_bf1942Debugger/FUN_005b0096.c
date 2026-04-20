/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0096
 * Entry: 005b0096
 * Naming: address-based
 */


void FUN_005b0096(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b56ed0;
  in_ECX[0x1b] = &PTR_LAB_00b56ec0;
  DAT_00c4c494 = DAT_00c4c494 + -1;
  piVar1 = (int *)in_ECX[0x18];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*DAT_00c285c8 + 0x10))(piVar1);
    FUN_005018ff(0xc422,0);
    (**(code **)(*piVar1 + 4))();
  }
  FUN_00581fe9();
  return;
}


