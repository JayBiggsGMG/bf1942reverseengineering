/*
 * Program: BF1942_r.exe
 * Function: FUN_0060ffa4
 * Entry: 0060ffa4
 * Naming: address-based
 */


int * FUN_0060ffa4(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)(**(code **)(*DAT_00c4ff20 + 0x2c))(0x9c45,0);
  }
  else {
    piVar1 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))(param_2);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  return piVar1;
}


