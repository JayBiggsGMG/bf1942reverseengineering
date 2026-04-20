/*
 * Program: BF1942_r.exe
 * Function: FUN_0052112a
 * Entry: 0052112a
 * Naming: address-based
 */


void FUN_0052112a(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_10c [240];
  undefined4 local_1c [5];
  undefined4 local_8;
  
  *in_ECX = &PTR_LAB_00b3b258;
  in_ECX[2] = 1;
  in_ECX[4] = 0;
  _vector_constructor_iterator_(in_ECX + 5,0x18,3,(_func_void_ptr_void_ptr *)&LAB_004d4338);
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x1a] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1c] = 0;
  _vector_constructor_iterator_(in_ECX + 0x1d,0x18,3,(_func_void_ptr_void_ptr *)&LAB_004d4338);
  _vector_constructor_iterator_(in_ECX + 0x2f,0x18,3,(_func_void_ptr_void_ptr *)&LAB_004d4338);
  local_8 = 0;
  thunk_FUN_00477a7f();
  FUN_004d45be(local_10c);
  puVar2 = local_1c;
  puVar3 = in_ECX + 5;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = in_ECX + 5;
  puVar3 = in_ECX + 0xb;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


