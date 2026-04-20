/*
 * Program: BF1942_r.exe
 * Function: FUN_00766d33
 * Entry: 00766d33
 * Naming: address-based
 */


void FUN_00766d33(short param_1,short param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  *in_ECX = &PTR_FUN_00b89c74;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0;
  *(short *)(in_ECX + 8) = param_1;
  iVar3 = (int)param_2;
  *(short *)((int)in_ECX + 0x22) = param_2;
  *(undefined2 *)(in_ECX + 0xb) = 0;
  uVar1 = thunk_FUN_00494ed3(param_1 * iVar3 * 4);
  in_ECX[7] = uVar1;
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar3 << 2);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,4,iVar3,(_func_void_ptr_void_ptr *)&LAB_00406578);
  }
  in_ECX[5] = pvVar2;
  FUN_00766d1d();
  memset(in_ECX + 1,0,0x10);
  memset(in_ECX + 9,0,8);
  return;
}


