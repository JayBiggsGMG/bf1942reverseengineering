/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6519
 * Entry: 007f6519
 * Naming: address-based
 */


void FUN_007f6519(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x44))();
    if (*(int *)(in_ECX + 0x2c) == iVar2) {
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
    }
    param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
    FUN_007f64a9(&param_1);
    param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
    FUN_007f5af5(&param_1);
  }
  return;
}


