/*
 * Program: BF1942_r.exe
 * Function: FUN_004ffeb4
 * Entry: 004ffeb4
 * Naming: address-based
 */


void FUN_004ffeb4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b38488;
  thunk_FUN_00421688();
  *in_ECX = &PTR_LAB_00b38548;
  in_ECX[1] = &PTR_LAB_00b38520;
  in_ECX[0xe] = 1;
  in_ECX[0xf] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x13] = 5;
  in_ECX[0x14] = 5;
  in_ECX[0x15] = 5;
  in_ECX[0x10] = 3;
  in_ECX[0x11] = 0xfffffffd;
  in_ECX[0x12] = 0x14;
  in_ECX[0x16] = 0xfffffff1;
  *(undefined1 *)((int)in_ECX + 0x5d) = 4;
  _vector_constructor_iterator_(in_ECX + 0x18,0x50,2,(_func_void_ptr_void_ptr *)&LAB_004fea9d);
  return;
}


