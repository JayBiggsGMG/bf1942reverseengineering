/*
 * Program: BF1942_r.exe
 * Function: FUN_0074569c
 * Entry: 0074569c
 * Naming: address-based
 */


void FUN_0074569c(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b875d8;
  in_ECX[1] = 1;
  FUN_00745674();
  FUN_00745688();
  in_ECX[8] = 0;
  piVar1 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))();
    in_ECX[8] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return;
}


