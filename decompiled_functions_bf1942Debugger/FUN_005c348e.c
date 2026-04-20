/*
 * Program: BF1942_r.exe
 * Function: FUN_005c348e
 * Entry: 005c348e
 * Naming: address-based
 */


bool FUN_005c348e(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  
  in_ECX[0xf] = param_1;
  iVar1 = (**(code **)(*in_ECX + 8))(0x57f7b4d2);
  in_ECX[6] = iVar1;
  pvVar2 = (void *)(**(code **)(*DAT_00c3a7f0 + 0x10))(0x240);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x24,0x10,(_func_void_ptr_void_ptr *)&LAB_005c30f5);
  }
  in_ECX[0x13] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    (**(code **)(*in_ECX + 0x14))(&param_1);
  }
  return pvVar2 != (void *)0x0;
}


