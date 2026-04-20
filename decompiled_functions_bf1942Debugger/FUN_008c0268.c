/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0268
 * Entry: 008c0268
 * Naming: address-based
 */


void FUN_008c0268(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_LAB_00bb34f8;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0xc);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_004e889b);
  }
  in_ECX[3] = pvVar2;
  return;
}


