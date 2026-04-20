/*
 * Program: BF1942_r.exe
 * Function: FUN_008318ec
 * Entry: 008318ec
 * Naming: address-based
 */


void FUN_008318ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 local_10 [12];
  
  *in_ECX = &PTR_FUN_00ba80a8;
  _vector_constructor_iterator_(in_ECX + 5,0xc,2,FUN_0061a91f);
  _vector_constructor_iterator_(in_ECX + 0xb,0xc,2,FUN_0061a91f);
  _vector_constructor_iterator_(in_ECX + 0x11,0xc,2,FUN_0061a91f);
  _vector_constructor_iterator_(in_ECX + 0x17,0xc,2,FUN_0061a91f);
  _vector_constructor_iterator_(in_ECX + 0x21,8,2,(_func_void_ptr_void_ptr *)&LAB_00723a0b);
  in_ECX[0x3c] = 0xffffffff;
  in_ECX[0x3e] = 0xffffffff;
  in_ECX[0x25] = param_1;
  in_ECX[0x3d] = 0;
  FUN_0061a91f();
  local_10[0] = param_1._3_1_;
  FUN_00619e62();
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  FUN_0083188a(local_10);
  iVar1 = thunk_FUN_00494e6c(0x38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008ab830();
  }
  in_ECX[1] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008ab830();
  }
  in_ECX[2] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008ab830();
  }
  in_ECX[3] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008ab830();
  }
  in_ECX[0x26] = 0;
  in_ECX[4] = uVar2;
  in_ECX[0x1d] = 2;
  in_ECX[0x27] = 0;
  in_ECX[0x1e] = 2;
  in_ECX[0x1f] = 2;
  in_ECX[0x28] = param_1;
  in_ECX[0x20] = 2;
  in_ECX[0x29] = param_1;
  in_ECX[0x34] = 0;
  in_ECX[0x2a] = param_1;
  in_ECX[0x35] = 0;
  in_ECX[0x2b] = param_1;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  *(undefined1 *)((int)in_ECX + 0xe9) = 1;
  in_ECX[0x36] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  FUN_0061a523();
  return;
}


