/*
 * Program: BF1942_r.exe
 * Function: FUN_008d26d1
 * Entry: 008d26d1
 * Naming: address-based
 */


void FUN_008d26d1(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_ECX;
  int iVar1;
  
  FUN_008e274b();
  in_ECX[0x10] = 0;
  *in_ECX = &PTR_FUN_00bb43d0;
  in_ECX[0xe] = param_4;
  in_ECX[0xf] = param_1;
  FUN_004daa00(0);
  _vector_constructor_iterator_(in_ECX + 0x15,0x14,0x400,(_func_void_ptr_void_ptr *)&LAB_008d247f);
  in_ECX[0x1415] = 0;
  in_ECX[0x1416] = 0;
  *(undefined1 *)(in_ECX + 0x1417) = 0;
  _vector_constructor_iterator_(in_ECX + 0x1418,0xc,0x400,(_func_void_ptr_void_ptr *)&LAB_00641049);
  in_ECX[0x2018] = 0;
  in_ECX[0x2019] = 0;
  *(undefined1 *)(in_ECX + 0x201a) = 0;
  in_ECX[0x201b] = 0x4cbebc20;
  _vector_constructor_iterator_(in_ECX + 0x201c,0xc,0x400,(_func_void_ptr_void_ptr *)&LAB_00641049);
  FUN_008d2673();
  FUN_008d25a7();
  in_ECX[0x3140] = param_2;
  in_ECX[0x3142] = param_3;
  in_ECX[0x3141] = 0x3f19999a;
  in_ECX[0x3143] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x314a] = 0;
  in_ECX[0x314b] = 0;
  in_ECX[0x314c] = 0;
  *(undefined1 *)(in_ECX + 0x314d) = 0;
  in_ECX[0x314f] = 0x501502f9;
  in_ECX[0x3150] = 0x501502f9;
  in_ECX[0x314e] = 0x42c80000;
  *(undefined1 *)(in_ECX + 0x3157) = 1;
  for (iVar1 = *(int *)(param_1 + 0x40); -1 < iVar1; iVar1 = iVar1 + -1) {
    param_4 = iVar1;
    FUN_0051667b(&param_4);
  }
  return;
}


