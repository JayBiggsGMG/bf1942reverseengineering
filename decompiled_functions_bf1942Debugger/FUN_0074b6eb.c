/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b6eb
 * Entry: 0074b6eb
 * Naming: address-based
 */


void FUN_0074b6eb(void)

{
  int iVar1;
  void *pvVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0x28);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x28,iVar1,(_func_void_ptr_void_ptr *)&LAB_0074ab4c);
  }
  *(void **)(in_ECX + 0xac) = pvVar2;
  return;
}


