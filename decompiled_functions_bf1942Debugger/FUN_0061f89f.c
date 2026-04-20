/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f89f
 * Entry: 0061f89f
 * Naming: address-based
 */


void FUN_0061f89f(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 8))(0xc4c5);
  if (iVar2 != 0) {
    param_1 = (int *)(**(code **)(*piVar1 + 8))(0xc4c5);
    FUN_0061f4f8(&param_1);
  }
  (**(code **)(*piVar1 + 0x78))();
  while( true ) {
    iVar2 = thunk_FUN_0042029c();
    if (iVar2 == 0) break;
    FUN_0061f89f(iVar2,param_2);
  }
  return;
}


