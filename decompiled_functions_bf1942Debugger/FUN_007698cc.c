/*
 * Program: BF1942_r.exe
 * Function: FUN_007698cc
 * Entry: 007698cc
 * Naming: address-based
 */


void FUN_007698cc(void)

{
  int iVar1;
  void *pvVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0x38);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x38,iVar1,(_func_void_ptr_void_ptr *)&LAB_0076917d);
  }
  *(void **)(in_ECX + 0x98) = pvVar2;
  return;
}


