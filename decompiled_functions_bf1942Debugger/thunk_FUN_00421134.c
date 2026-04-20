/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00421134
 * Entry: 004016d6
 * Naming: address-based
 */


void thunk_FUN_00421134(void)

{
  int *piVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x38))();
  if (piVar1 != (int *)0x0) {
    uVar2 = 0xc4a4;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(uVar2);
    }
  }
  return;
}


