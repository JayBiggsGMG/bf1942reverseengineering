// Function: FUN_007e5ad0
// Address: 007e5ad0


undefined4 * __thiscall FUN_007e5ad0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_007f62a0(0);
  *param_1 = &PTR_FUN_00941b6c;
  puVar2 = param_1 + 2;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


