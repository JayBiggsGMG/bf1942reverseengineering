/*
 * Program: BF1942_r.exe
 * Function: FUN_00861b4c
 * Entry: 00861b4c
 * Naming: address-based
 */


void FUN_00861b4c(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  
  FUN_008bbf89();
  *in_ECX = &PTR_LAB_00bab2a8;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0x38);
  if (pvVar2 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar2,0x38,iVar1,(_func_void_ptr_void_ptr *)&LAB_00861076);
  }
  uVar3 = FUN_0085fdf9();
  in_ECX[7] = uVar3;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  piVar4 = (int *)thunk_FUN_00494ed3(iVar1 * 0x54 + 4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar1;
    _vector_constructor_iterator_(piVar4 + 1,0x54,iVar1,FUN_00861af4);
  }
  uVar3 = FUN_0085fe6f();
  in_ECX[8] = uVar3;
  return;
}


